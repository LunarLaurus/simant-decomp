# SimAnt decompilation

C++ that the original compiler turns back into the bytes of SimAnt's Windows 95 program, `SIMANT.EXE` (Maxis).

You need your own copy of the game. This repository holds no game files and no compiler.

## State

432 of the 622 functions Ghidra finds in `SIMANT.EXE` give `SAME` in the Reddington gate: 7,959 of 29,398 bytes. Every one is
plain C++: no inline assembly, no bytes written as data, no fixed addresses, no padding to steer the layout. A function or global
that is not written yet is named after its address (`fn_00405a45`, `g_0040c41c`), and the gate checks each such reference against
the original.

The game logic itself lives in the 16-bit program `SIMANTW.EXE`, which is a separate target and not covered here yet.

## Layout

| path | what |
|---|---|
| `src/sa_<address>.cpp` | one function each; the first line gives its address, `MATCH`, the compiler switches and its size |
| `.reddington/functions.toml` | the list the gate judges |
| `docs/TOOLCHAIN.md` | the compiler, and how it was identified |
| `orig/` | put `SIMANT.EXE` here; it is never committed |

## Checking a function

With Reddington's x86 gate and Visual C++ 5.0 SP3:

```sh
reddington-x86gate regress --target orig/SIMANT.EXE \
  --functions .reddington/functions.toml --functions-sha256 <sha256 of that file> \
  --compiler-dir <your VC5 SP3 folder> --compiler msvc-5.0-sp3 --symbols-from-names --max-masked 0
```

Only `SAME` counts.
