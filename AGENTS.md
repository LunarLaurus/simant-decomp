# Working in this repository

Goal: C that a Maxis programmer could have written and that the original compiler turns into the bytes of
`SIMANTW.EXE`, the 16-bit Windows program (NE). The compiler: Microsoft C/C++ 7.0, run as msc7-r. `SIMANTW.EXE` is
the target.

`SIMANT.EXE`, the Win95 launcher (Macromedia's Director projector, not Maxis code), is a secondary program. Its
compiler: Visual C++ 5.0 SP3 (cl 11.00.7022, c1xx and c2 11.00.7303).

Read `STATUS.md` first. Read `docs/TOOLCHAIN.md` before you compile anything.

## Start of a session

```sh
git config core.hooksPath .githooks
```

Put your own `SIMANTW.EXE` and `SIMANTW.SYM` in `orig/`, and `SIMANT.EXE` for work on the launcher. If one is missing,
say so. Do not do matching work against another file.
Do not download the game or a compiler: the maintainer supplies both.

## This repository is public

- Never commit the exe, game data, compilers, libraries, objects, disassembly listings or raw decompiler output.
- Never commit internal host names, addresses, home paths or credentials.
- Never write the maintainer's name, email address or other personal details anywhere in this repository, its
  history, issues or pull requests. Use the public handle `LunarLaurus`, or "the maintainer".
- Pushing, opening pull requests and posting on other people's repositories need the maintainer's yes.

## Branches

- Cloud agents work on one branch named `agent/<topic>`, and commit and push it regularly.
- They open no pull request until the operator asks for one, never push to `main`, and never merge.
- The gate, the compilers, the exes, `SIMANTW.SYM` and `LIBW.LIB` come from the maintainer's kit. Unpack it outside the
  repository, never inside it, and follow its `README.md`. `docs/TOOLCHAIN.md` names the kit and gives its gate commands.
- When the gate itself is wrong, log the gap in `reddington/GAPS.md` and put any patch in `reddington/patches/`, as the
  kit's `REDDINGTON-PATCHES.md` says.

## Matching one function

Needed: address, size, compiler switches.

1. Read only that function, with any disassembler (GNU or LLVM `objdump`, or capstone). Never commit the output.
2. Search `src/` for the addresses, offsets and strings it uses. Reuse known types.
3. Write plain C++ of the time. No inline assembly, byte arrays, fixed addresses or stub functions that only steer
   the layout. A function or global that is not written yet is named after its address:
   `fn_00405a45`, `g_0040c41c`. In this first revision a padding array or a byte-offset cast may stand in for the
   unknown part of a layout. Put a comment line directly above each one, in this form, so that tools can collect the
   known offsets later: `// STAND-IN: <type>, <field or use> at +0x<offset>, <what is unknown>`, for example
   `// STAND-IN: ThreadState, hook at +0x1034, members before it unknown`.
4. Write the list from the header lines (never edit it by hand): `python3 -I tools/function_list.py --write`.
   It names the symbol only when the source holds `fn_<address>`; otherwise the gate takes the object's only
   function, so a source defines exactly one.
   Compare with the Reddington gate:
   ```sh
   reddington-x86gate --target orig/SIMANT.EXE --function sa_XXXXXXXX \
       --functions .reddington/functions.toml --functions-sha256 <sha256 of that file> \
       --compiler-dir <compiler folder> --compiler msvc-5.0-sp3 --symbols-from-names --max-masked 0
   ```
5. Only `SAME` counts. `DIFFERENT` names the first difference.
6. Work on the first difference only.
7. After two rounds that do not move the first difference, stop. Leave an `OPEN:` comment with that difference
   and what was tried.

Above each function write its address and state, for example `// 0x004031ab MATCH flags=/O1 size=57`.
One function per file, `src/sa_<address>.cpp`. Identify functions by address and not by their bytes.

## Matching one function of SIMANTW.EXE (16-bit)

The compiler is Microsoft C/C++ 7.0, run as C7-R (the recompiled `msc7.exe` with its `toolset` beside it), with
`/AM /G2 /Ox /Gs`. Functions are named by `segment:offset` from `orig/SIMANTW.SYM`, which also names the globals.

1. Write plain C of 1992 in `src/simantw/<Name>.c`, the function's own name from the SYM file. A global the SYM
   file names is `extern` with that name; one it does not name is a `static` of the module (`static int __far x;`
   when the code reaches it through a selector).
2. Compare:
   ```sh
   reddington-x86gate --target orig/SIMANTW.EXE --function <Name> --functions .reddington/functions_simantw.toml \
       --compiler msc-7.0 --compiler-dir <C7-R folder> --symbols orig/SIMANTW.SYM --flags-from-header --max-masked 0 \
       --import-lib <LIBW.LIB>
   ```
   `LIBW.LIB` is the Windows 3.1 import library (`MSVC\LIB\LIBW.LIB` on the Visual C++ 1.0 disc, which the maintainer
   supplies; it is not in this repository). It names the `USER`, `KERNEL` and `GDI` ordinals the program calls.
3. Only `SAME` counts. The gate resolves every global and call against the program, so a wrong name is
   `DIFFERENT`, with the reason. A call to the wrong Windows function is `DIFFERENT` too, for example
   `GETKEYSTATE is USER.106, the program calls USER.249`.
4. Declare the Windows functions a source calls in `src/simantw/winapi.h`, as the SDK's `WINDOWS.H` declares them
   (`__far __pascal`). After changing it, compare every function that includes it.

The header is `// <segment>:<offset> MATCH flags=/AM /G2 /Ox /Gs size=<n>`.

`SIMANTW.SYM` names public functions and globals only. Every parameter name, every `static` name and every struct
field name in `src/simantw/` is a guess until a string, a caller or another source says otherwise.

## Reporting

- Quote the tool's own line. Never report a match from memory.
- Unknown stays unknown. Mark guessed names and types as guesses and say where the others came from.
- A check that compared nothing has failed.
- Count progress in matched bytes of the program's own code, without library code.

One job, one result, one commit. Then update `STATUS.md` in a few lines.
