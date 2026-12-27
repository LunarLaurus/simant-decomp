# Toolchain

`SIMANT.EXE`, Macromedia's Director 7 projector (the launcher, not Maxis code), was built with Microsoft Visual C++
5.0 Service Pack 3.

| tool | version |
|---|---|
| CL.EXE (driver) | 11.00.7022 |
| C1XX.DLL, C2.EXE (compiler) | 11.00.7303 (SP3) |
| LINK.EXE | 5.10.7303 |

How it was identified:

- The exe's PE header gives linker 5.10. Its Rich header holds 114 objects with no product record, one entry
  of build 1668 (the resource converter, 5.00.1668) and 43 of product 2, build 7303. Visual C++ 5.0's
  compiler writes no `@comp.id` record into its objects, which is why the 114 carry none; compiling with VC
  5.0 SP3 gives exactly such objects, and Reddington's `msvc-5.0-sp3` profile checks that.
- All 432 functions in `src/` give `SAME` with this compiler and `/O1`.

Switches: `/O1`, and `/G6` beside it for the functions matched on 2026-12-25 (with `/O1` alone the compiler
orders `push esi` and the first loads differently from the exe for these). All 515 functions also give `SAME` with
`/O1 /G6`, so `/G6` is probably the program's switch. The header line of each file records the switches it was
checked with.

## Running the gate with the kit

The maintainer supplies the kit `cloud-sa-msc7-r`. Its target is `SIMANTW.EXE`, Maxis's 16-bit program; the launcher is the
secondary program. It holds `SIMANTW.EXE`, `SIMANTW.SYM`, `LIBW.LIB`, `SIMANT.EXE`, `reddington-x86gate` (the gate for
Linux x64), and two Anachron-R recompilations that run natively on Linux x64 with their toolsets beside them: `msc7-r`
(Microsoft C/C++ 7.0) and `ms-vc-5.0-sp3-r` (Visual C++ 5.0 SP3). Unpack it outside the repository, at `$KIT`, and copy
the exes and the SYM file into `orig/`. Run the gate from the repository root, on a writable tree. `--strict-paths` wants
the pinned list outside the tree, so copy it out first. For `SIMANTW.EXE`:

```sh
L=$(mktemp -d)
cp .reddington/functions_simantw.toml "$L/"
"$KIT/reddington-x86gate" regress --target orig/SIMANTW.EXE \
  --functions "$L/functions_simantw.toml" --functions-sha256 "$(sha256sum "$L/functions_simantw.toml" | cut -d' ' -f1)" \
  --compiler msc-7.0 --compiler-dir "$KIT/msc7-r" --runner native --strict-paths \
  --symbols "$KIT/SIMANTW.SYM" --flags-from-header --max-masked 0 --import-lib "$KIT/LIBW.LIB"
```

For `SIMANT.EXE`, with `.reddington/functions.toml` copied out the same way:

```sh
"$KIT/reddington-x86gate" regress --target orig/SIMANT.EXE \
  --functions "$L/functions.toml" --functions-sha256 "$(sha256sum "$L/functions.toml" | cut -d' ' -f1)" \
  --compiler-dir "$KIT/ms-vc-5.0-sp3-r/toolset" --compiler-program "$KIT/ms-vc-5.0-sp3-r/bin/ms-vc-5.0-sp3-r" \
  --compiler msvc-5.0-sp3 --runner native --strict-paths --symbols-from-names --max-masked 0
```

For one function, put `--function <name>` in place of `regress`. The kit's `README.md` gives the setup and the measured
result.
