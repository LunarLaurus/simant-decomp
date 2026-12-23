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

Switches: every function so far is `/O1`. The header line of each file records the switches it was checked
with.
