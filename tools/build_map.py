"""Build the map of the exe's code: tables/functions.csv, one row per function, from orig/SIMANT.EXE and ghidra_functions.txt.

usage: python3 -I tools/build_map.py                 write tables/functions.csv
       python3 -I tools/build_map.py --check         build again and compare with tables/functions.csv, write nothing
       python3 -I tools/build_map.py --show 0xADDR   the row of the function that holds this address

The function starts are Ghidra's list plus the target of every direct call Ghidra missed. A function ends at the last
byte its flow reaches from its entry, with its switch tables, and never past the next function, as Ghidra measures it.
Bytes between one function's end and the next start (fill, data, code no function reaches) are in no row. `kind` is `import thunk` for a jump through the import table, `rtl` for a function named in
tables/rtl_symbols.csv (written by the compiler family's tool, when there is one), and `program` for the rest.
tools/progress.py reads this table: with it, progress counts exact sizes and the program's own code only.

The table holds addresses, sizes, names and counts. No bytes, no disassembly.
Exit 0: written or equal. Exit 1: the table differs. Exit 2: could not run. Needs capstone.
"""
import argparse
import bisect
import collections
import csv
import io
import pathlib
import struct
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
EXE = ROOT / "orig" / "SIMANT.EXE"
TABLE = ROOT / "tables" / "functions.csv"
RTL = ROOT / "tables" / "rtl_symbols.csv"
COLUMNS = ["address", "end", "size", "kind", "name", "name_from", "called_by", "calls", "imports", "in_ghidra_list"]

try:
    import capstone
except ImportError:
    print("CANNOT RUN: capstone is missing: python -m pip install capstone")
    sys.exit(2)


class Image:
    """The parts of a 32-bit PE image the map needs: sections, the code section and the import table."""

    def __init__(self, data: bytes):
        self.data = data
        pe = struct.unpack_from("<I", data, 0x3C)[0]
        if data[pe:pe + 4] != b"PE\0\0":
            raise ValueError("not a PE image")
        count, opt_size = struct.unpack_from("<H", data, pe + 6)[0], struct.unpack_from("<H", data, pe + 20)[0]
        opt = pe + 24
        self.base = struct.unpack_from("<I", data, opt + 28)[0]
        entry = struct.unpack_from("<I", data, opt + 16)[0]
        align = struct.unpack_from("<I", data, opt + 32)[0] or 1
        import_rva = struct.unpack_from("<I", data, opt + 104)[0]
        self.sections = []
        for i in range(count):
            s = opt + opt_size + 40 * i
            vsize, rva, raw_size, raw = struct.unpack_from("<IIII", data, s + 8)
            self.sections.append((rva, vsize, raw, raw_size))
            if rva <= entry < rva + vsize:
                self.code_start = self.base + rva
                self.code_end = self.base + rva + (vsize + align - 1) // align * align
        self.imports = self._imports(import_rva)

    def offset(self, va: int) -> int:
        rva = va - self.base
        for start, vsize, raw, raw_size in self.sections:
            if start <= rva < start + max(vsize, raw_size):
                return raw + rva - start
        raise ValueError(f"0x{va:08x} is in no section")

    def read(self, va: int, size: int) -> bytes:
        off = self.offset(va)
        return self.data[off:off + size]

    def _cstr(self, va: int) -> str:
        off = self.offset(va)
        return self.data[off:self.data.index(b"\0", off)].decode("latin-1")

    def _imports(self, rva: int) -> dict:
        """{address of an import table slot: "DLL!name"}."""
        out = {}
        if not rva:
            return out
        va = self.base + rva
        while True:
            lookup, _, _, name, first = struct.unpack("<IIIII", self.read(va, 20))
            if not name:
                return out
            dll = self._cstr(self.base + name)
            table, slot = (lookup or first), self.base + first
            while True:
                entry = struct.unpack("<I", self.read(self.base + table, 4))[0]
                if not entry:
                    break
                if entry & 0x80000000:
                    out[slot] = f"{dll}!#{entry & 0xFFFF}"
                else:
                    out[slot] = f"{dll}!{self._cstr(self.base + entry + 2)}"
                table, slot = table + 4, slot + 4
            va += 20


def read_starts(path: pathlib.Path) -> list:
    return sorted({int(line.strip(), 16) for line in path.read_text().splitlines() if line.strip().startswith("0x")})


def read_rtl(path: pathlib.Path) -> dict:
    """{address: name} from tables/rtl_symbols.csv (columns address, name), or nothing when there is no such table."""
    if not path.is_file():
        return {}
    with path.open(newline="", encoding="utf-8") as handle:
        return {int(r["address"], 16): r["name"] for r in csv.DictReader(l for l in handle if not l.startswith("#"))}


def extent(md, code: bytes, lo: int, start: int, limit: int):
    """Follow the function's flow from `start`, never past `limit` (the next function). Returns the end, one past the
    last byte reached, and the instructions in address order. A switch's jump table that follows the code (a jump
    through [reg*4 + table]) belongs to the function, as far as its entries point into the function."""
    seen, todo, end, tables = {}, [start], start, []
    while todo:
        pc = todo.pop()
        while start <= pc < limit and pc not in seen:
            ins = next(md.disasm(code[pc - lo:min(limit, pc + 16) - lo], pc, 1), None)
            if ins is None:
                break
            seen[pc] = ins
            end = max(end, pc + ins.size)
            m, op = ins.mnemonic, ins.op_str
            if m in ("ret", "retf", "iretd", "int3", "hlt"):
                break
            if m.startswith("j") or m.startswith("loop") or m == "jecxz":
                if op.startswith("0x"):
                    todo.append(int(op, 16))
                elif m == "jmp" and "*4 + 0x" in op:
                    tables.append(int(op.split("*4 + 0x")[1].rstrip("]"), 16))
                if m == "jmp":
                    break
            pc += ins.size
        while not todo and tables:
            t = tables.pop()
            while start <= t and t + 4 <= limit:
                target = struct.unpack_from("<I", code, t - lo)[0]
                if not start <= target < limit:
                    break
                end = max(end, t + 4)
                todo.append(target)
                t += 4
    return end, [seen[k] for k in sorted(seen)]


def build(image: Image, ghidra: list, rtl: dict) -> list:
    """The rows of tables/functions.csv."""
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    lo, hi = image.code_start, image.code_end
    code = image.read(lo, hi - lo)
    starts = set(a for a in ghidra if lo <= a < hi)
    # Direct call targets Ghidra missed: only those that land on an instruction boundary of a scanned function.
    for _ in range(2):
        ordered = sorted(starts)
        found = set()
        for i, a in enumerate(ordered):
            end = ordered[i + 1] if i + 1 < len(ordered) else hi
            for ins in md.disasm(code[a - lo:end - lo], a):
                if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
                    t = int(ins.op_str, 16)
                    if lo <= t < hi and t not in starts:
                        found.add(t)
        if not found:
            break
        starts |= found
    ordered = sorted(starts)
    calls, imports = {}, {}
    called_by = collections.Counter()
    rows = []
    for i, a in enumerate(ordered):
        limit = ordered[i + 1] if i + 1 < len(ordered) else hi
        end, insns = extent(md, code, lo, a, limit)
        out, used = [], []
        for ins in insns:
            if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
                t = int(ins.op_str, 16)
                if t not in out:
                    out.append(t)
            if ins.mnemonic in ("call", "jmp") and "dword ptr [0x" in ins.op_str:
                slot = int(ins.op_str.split("[0x")[1].rstrip("]"), 16)
                if slot in image.imports and image.imports[slot] not in used:
                    used.append(image.imports[slot])
        calls[a], imports[a] = out, used
        for t in out:
            called_by[t] += 1
        thunk = code[a - lo:a - lo + 2] == b"\xff\x25" and end - a == 6 and len(used) == 1
        kind = "import thunk" if thunk else "rtl" if a in rtl else "program"
        name, name_from = (rtl[a], "library symbol") if a in rtl else (f"fn_{a:08x}", "address")
        if thunk:
            name, name_from = used[0].split("!", 1)[1], "import"
        rows.append([a, end, kind, name, name_from])
    return [{"address": f"0x{a:08x}", "end": f"0x{end:08x}", "size": str(end - a), "kind": kind, "name": name,
             "name_from": name_from, "called_by": str(called_by[a]), "calls": " ".join(f"0x{t:08x}" for t in calls[a]),
             "imports": " ".join(imports[a]), "in_ghidra_list": "yes" if a in ghidra else "no"}
            for a, end, kind, name, name_from in rows]


def render(rows: list) -> str:
    buf = io.StringIO()
    buf.write("# Generated by tools/build_map.py from orig/SIMANT.EXE and ghidra_functions.txt. Do not edit by hand.\n")
    writer = csv.DictWriter(buf, fieldnames=COLUMNS, lineterminator="\n")
    writer.writeheader()
    writer.writerows(rows)
    return buf.getvalue()


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--check", action="store_true")
    parser.add_argument("--show", metavar="ADDRESS")
    parser.add_argument("--exe", type=pathlib.Path, default=EXE)
    args = parser.parse_args(argv)
    if not args.exe.is_file():
        print(f"CANNOT RUN: {args.exe} is missing; put your own copy there")
        return 2
    image = Image(args.exe.read_bytes())
    rows = build(image, read_starts(ROOT / "ghidra_functions.txt"), read_rtl(RTL))
    if args.show:
        va = int(args.show, 16)
        starts = [int(r["address"], 16) for r in rows]
        i = bisect.bisect_right(starts, va) - 1
        if i < 0 or va >= int(rows[i]["end"], 16):
            print(f"0x{va:08x} is in no function")
            return 1
        for key in COLUMNS:
            print(f"{key:15s} {rows[i][key]}")
        return 0
    text = render(rows)
    kinds = collections.Counter(r["kind"] for r in rows)
    summary = ", ".join(f"{n} {k}" for k, n in sorted(kinds.items()))
    if args.check:
        same = TABLE.is_file() and TABLE.read_text(encoding="utf-8") == text
        print(f"{'tables/functions.csv is current' if same else 'tables/functions.csv differs'}: {len(rows)} functions")
        return 0 if same else 1
    TABLE.parent.mkdir(exist_ok=True)
    TABLE.write_text(text, encoding="utf-8", newline="\n")
    print(f"wrote tables/functions.csv: {len(rows)} functions ({summary})")
    return 0


if __name__ == "__main__":
    sys.exit(main())
