"""Find the functions of a Microsoft run-time library that the linker copied into the program, by their bytes.

usage: python3 -I tools/rtl_symbols.py LIB EXE FUNCTIONS_CSV [--write tables/rtl_symbols.csv] [--label "run-time library"]

LIB is the compiler's library (msvcrt.lib of Visual C++ 5.0 SP3 for SIMANT.EXE; NAFXCW.LIB, the static MFC library of
Visual C++ 6.0, with --label MFC and --write tables/mfc_functions.csv for True Love). A function is left out when a call
in it names a function that the table puts at another address. Every COFF object in it is read; each
function its code sections define is compared with the program at every function start in FUNCTIONS_CSV, with the bytes
the object's relocations cover left out. A function counts only when it matches at exactly one start and is at least
8 bytes long, or when its whole section matches there. A function that matched names its direct calls: where several
library functions fit one start, the one the caller's relocation names is taken. The result is address,name for `reddington-x86gate map --rtl`.
No bytes of the library or the program are written.
"""
import csv
import struct
import sys
from pathlib import Path

MIN_SIZE = 8


def members(lib: bytes):
    """The members of an ar archive, as (name, data)."""
    if lib[:8] != b"!<arch>\n":
        sys.exit("not an ar archive")
    pos, longnames = 8, b""
    while pos + 60 <= len(lib):
        head = lib[pos:pos + 60]
        name, size = head[:16].decode("latin-1").strip(), int(head[48:58])
        data = lib[pos + 60:pos + 60 + size]
        if name == "//":
            longnames = data
        elif name not in ("/", ""):
            if name.startswith("/") and name[1:].isdigit():
                start = int(name[1:])
                name = longnames[start:longnames.index(b"\0", start)].decode("latin-1")
            yield name.rstrip("/"), data
        pos += 60 + size + (size & 1)


def functions(obj: bytes):
    """(name, code, mask, whole, relocs) for each function in the code sections of one i386 COFF object; relocs are
    (offset in the function, symbol name)."""
    if len(obj) < 20 or struct.unpack_from("<H", obj, 0)[0] != 0x14C:
        return
    nsec, _, symptr, nsym, opt = struct.unpack_from("<HIIIH", obj, 2)
    strtab = symptr + 18 * nsym
    sections, relocs = [], []
    for i in range(nsec):
        s = 20 + opt + 40 * i
        size, raw, rel, _, nrel, _, flags = struct.unpack_from("<IIIIHHI", obj, s + 16)
        code = obj[raw:raw + size] if flags & 0x20 and raw else b""
        mask = bytearray(len(code))
        here = []
        for k in range(nrel):
            at, symidx = struct.unpack_from("<II", obj, rel + 10 * k)
            mask[at:at + 4] = b"\1\1\1\1"
            here.append((at, symidx))
        sections.append((code, mask))
        relocs.append(here)
    names, syms, i = {}, [], 0
    while i < nsym:
        p = symptr + 18 * i
        raw_name, value, secnum, typ, cls, aux = struct.unpack_from("<8sIhHBB", obj, p)
        if raw_name[:4] == b"\0\0\0\0":
            off = strtab + struct.unpack_from("<I", raw_name, 4)[0]
            name = obj[off:obj.index(b"\0", off)].decode("latin-1")
        else:
            name = raw_name.rstrip(b"\0").decode("latin-1")
        names[i] = name
        if secnum > 0 and typ & 0x20 and cls in (2, 3) and sections[secnum - 1][0]:
            syms.append((secnum - 1, value, name))
        i += 1 + aux
    for sec, value, name in syms:
        code, mask = sections[sec]
        ends = sorted(v for s, v, _ in syms if s == sec and v > value)
        end = ends[0] if ends else len(code)
        calls = [(at - value, names.get(k, "")) for at, k in relocs[sec] if value <= at < end]
        yield name, code[value:end], bytes(mask[value:end]), value == 0 and end == len(code), calls


def main() -> None:
    lib_path, exe_path, table = sys.argv[1:4]
    write = sys.argv[sys.argv.index("--write") + 1] if "--write" in sys.argv else None
    exe = Path(exe_path).read_bytes()
    pe = struct.unpack_from("<I", exe, 0x3C)[0]
    nsec, opt = struct.unpack_from("<H", exe, pe + 6)[0], struct.unpack_from("<H", exe, pe + 20)[0]
    base = struct.unpack_from("<I", exe, pe + 24 + 28)[0]
    secs = [struct.unpack_from("<IIII", exe, pe + 24 + opt + 40 * i + 8) for i in range(nsec)]

    def at(va: int, n: int) -> bytes:
        for vsize, vaddr, rsize, raw in secs:
            if vaddr + base <= va < vaddr + base + rsize:
                o = raw + va - vaddr - base
                return exe[o:o + n]
        return b""

    starts = [int(r["address"], 16) for r in csv.DictReader(
        line for line in open(table, encoding="utf-8") if not line.startswith("#"))]
    found, named, calls_from = {}, {}, {}
    for member, data in members(Path(lib_path).read_bytes()):
        for name, code, mask, whole, calls in functions(data):
            if len(code) < MIN_SIZE and not whole:
                continue
            hits = [s for s in starts if all(m or a == b for a, b, m in zip(at(s, len(code)), code, mask))
                    and len(at(s, len(code))) == len(code)]
            if len(hits) == 1 and (len(code) >= MIN_SIZE or whole):
                found.setdefault(hits[0], []).append((name, member, len(code)))
                if len(code) >= MIN_SIZE:
                    for off, callee in calls:
                        if off >= 1 and code[off - 1] == 0xE8:
                            disp = struct.unpack_from("<i", at(hits[0] + off, 4))[0]
                            named.setdefault(hits[0] + off + 4 + disp, set()).add((callee, name))
                            calls_from.setdefault((hits[0], name), []).append((callee, hits[0] + off + 4 + disp))
    rows = []
    for a in sorted(found):
        names = sorted({n for n, _, _ in found[a]})
        if len(names) != 1:
            by_caller = sorted({c for c, _ in named.get(a, ())} & set(names))
            if len(by_caller) != 1:
                print(f"0x{a:08x} matches several functions, left out: {' '.join(names)}")
                continue
            callers = sorted(n for c, n in named[a] if c == by_caller[0])
            print(f"0x{a:08x} {by_caller[0]} (one of {' '.join(names)}; {' '.join(callers)} calls it by that name)")
            rows.append((f"0x{a:08x}", by_caller[0]))
            continue
        n, member, size = found[a][0]
        print(f"0x{a:08x} {n} ({member}, {size} bytes)")
        rows.append((f"0x{a:08x}", n))
    # A function whose call names a function that the table puts at another address matched by its shape alone.
    while True:
        where = {}
        for a, n in rows:
            where.setdefault(n, set()).add(int(a, 16))
        wrong = [(a, n) for a, n in rows
                 if any(c in where and t not in where[c] for c, t in calls_from.get((int(a, 16), n), ()))]
        if not wrong:
            break
        for a, n in wrong:
            print(f"{a} {n} left out: a call in it names a function that the table puts elsewhere")
        rows = [row for row in rows if row not in wrong]
    if write:
        with open(write, "w", encoding="utf-8", newline="\n") as f:
            f.write("address,name\n")
            f.writelines(f"{a},{n}\n" for a, n in rows)
    label = sys.argv[sys.argv.index("--label") + 1] if "--label" in sys.argv else "run-time library"
    print(len(rows), f"{label} functions")


if __name__ == "__main__":
    main()
