# SimAnt decompilation

C++ that the original compiler turns back into the bytes of SimAnt's Windows 95 program, `SIMANT.EXE`
(Maxis).

You need your own copy of the game. This repository holds no game files and no compiler.

## State

See `STATUS.md`: 431 of the 622 functions Ghidra finds in `SIMANT.EXE` give `SAME` in the Reddington gate.
Every one is plain C++: no inline assembly, no bytes written as data, no fixed addresses, no padding to steer
the layout. A function or global that is not written yet is named after its address (`fn_00405a45`,
`g_0040c41c`), and the gate checks each such reference against the original.

The game logic itself lives in the 16-bit program `SIMANTW.EXE`, the second target of this repository. Its
matching starts once the Reddington gate handles 16-bit programs; Ghidra's list of its functions is already
here.

## Layout

| path | what |
|---|---|
| `src/sa_<address>.cpp` | one function each; its first line gives address, `MATCH`, switches and size |
| `.reddington/functions.toml` | the list the gate judges |
| `ghidra_functions.txt` | every function start Ghidra finds in `SIMANT.EXE`; progress is counted against it |
| `ghidra_functions_simantw.txt` | the same for `SIMANTW.EXE`, as `segment:offset` the way Ghidra numbers them |
| `tables/functions.csv` | every function: extent, kind, callers and callees (`reddington-x86gate map`) |
| `tables/candidates.csv` | code that only pointers or gaps suggest is a function; not counted |
| `docs/TOOLCHAIN.md` | the compiler, and how it was identified |
| `orig/` | put `SIMANT.EXE` and `SIMANTW.EXE` here; they are never committed |
| `site/`, `tools/progress.py` | the progress page |

## Checking a function

With Reddington's x86 gate and Visual C++ 5.0 SP3:

```sh
reddington-x86gate regress --target orig/SIMANT.EXE \
  --functions .reddington/functions.toml --functions-sha256 <sha256 of that file> \
  --compiler-dir <your VC5 SP3 folder> --compiler msvc-5.0-sp3 --symbols-from-names --max-masked 0
```

Only `SAME` counts.

## Progress

```sh
python3 -I tools/progress.py --status STATUS.md --output site/progress.json
```
