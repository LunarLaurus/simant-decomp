# SimAnt decompilation

C++ that the original compilers turn back into the bytes of SimAnt (Maxis): the game itself, the 16-bit Windows
program `SIMANTW.EXE`, and the 32-bit launcher `SIMANT.EXE` it was shipped with.

You need your own copy of the game. This repository holds no game files and no compiler.

## State

`SIMANT.EXE` is not Maxis code. Its version resource names Macromedia Director Player 7.0r198 (`Otto.exe`, a
Director projector, 1998-12-02); it carries a Director movie and starts `Setup.EXE` or `SIMANTW.EXE`. It is counted
as a third party's module, apart from the game.

See `STATUS.md`: 496 of the 622 functions Ghidra finds in `SIMANT.EXE` give `SAME` in the Reddington gate.
Every one is plain C++: no inline assembly, no bytes written as data, no fixed addresses, no padding to steer
the layout. A function or global that is not written yet is named after its address (`fn_00405a45`,
`g_0040c41c`), and the gate checks each such reference against the original.

The game lives in the 16-bit program `SIMANTW.EXE`, built with Microsoft C/C++ 7.0. Its functions are in `src/simantw/`, matched with the Reddington gate's 16-bit mode
and C7-R, a native recompilation of that compiler.

## Layout

| path | what |
|---|---|
| `src/sa_<address>.cpp` | one function each; its first line gives address, `MATCH`, switches and size |
| `.reddington/functions.toml` | the list the gate judges, written by `reddington tools function-list --write` from the header lines |
| `.reddington/open.toml` | the launcher's program functions not matched yet, largest gap first; written by `reddington-x86gate open --table tables/functions.csv --matched .reddington/functions.toml --src src --out .reddington/open.toml` (Reddington v0.53.0), so a Reddington worker can take them |
| `ghidra_functions.txt` | every function start Ghidra finds in `SIMANT.EXE`; progress is counted against it |
| `ghidra_functions_simantw.txt` | the same for `SIMANTW.EXE`, as `segment:offset` the way Ghidra numbers them |
| `tables/functions.csv` | every function: extent, kind, callers and callees (`reddington-x86gate map`) |
| `tables/candidates.csv` | code that only pointers or gaps suggest is a function; not counted |
| `docs/TOOLCHAIN.md` | the compiler, and how it was identified |
| `src/simantw/` | the matched C of `SIMANTW.EXE`, one function per file, named as `SIMANTW.SYM` names it |
| `.reddington/functions_simantw.toml` | segment:offset, size and switches of each matched `SIMANTW.EXE` function |
| `orig/` | put `SIMANT.EXE`, `SIMANTW.EXE` and `SIMANTW.SYM` here; they are never committed |
| `site/` | the progress page, its figures made by `reddington tools progress` |

## Checking a function

With Reddington's x86 gate and Visual C++ 5.0 SP3:

```sh
reddington-x86gate regress --target orig/SIMANT.EXE \
  --functions .reddington/functions.toml --functions-sha256 <sha256 of that file> \
  --compiler-dir <your VC5 SP3 folder> --compiler msvc-5.0-sp3 --symbols-from-names --max-masked 0
```

Only `SAME` counts.

## Contributing

Work is handed in as Reddington's [working on a project][guide] describes.

[guide]: https://github.com/LunarLaurus/reddington/blob/main/docs/working-on-a-project.md

## Progress

```sh
reddington tools progress --status STATUS.md --output site/progress.json
```
