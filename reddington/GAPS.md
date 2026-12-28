# Reddington gaps

Gate: Reddington 0.92.0, from the kit `cloud-sa-msc7-r`. Patches are in `reddington/patches/`. Lines marked "patched
gate" come from a gate built from a clone with the patch; they are not scores.

## 6:034a and 6:48f8: a DS-relative access after DS was loaded with another segment is refused

- Gate lines:
  - `DIFFERENT byte 43 (6:0375): _FlyAwayB is in segment 9, but this access goes through DS, which holds DGROUP (segment 10)`
    (`ClrModePop`)
  - `DIFFERENT byte 19 (6:490b): _EatCountB is in segment 9, but this access goes through DS, which holds DGROUP (segment 10)`
    (`DecEatB`; `GetFromAlist` too, patched gate: `SAME 72 bytes at 5:2ffe (resolved 5, masked 0)`)
  - `DIFFERENT byte 34 (7:4b34): _LionListX is in segment 9, but this access goes through DS, which holds DGROUP (segment 10)`
    (`FindInLionList`; patched gate: `SAME 69 bytes at 7:4b12 (resolved 6, masked 0); 2 bytes of the module's own data equal the program`)
- Cause (read in the source): the 16-bit comparison treats every memory operand without an override and without a `BP`
  base as reaching DGROUP, so it never sees `mov ds, ax`.
- Patch: `reddington/patches/0001-follow-ds-segment-loads.patch`. It follows `DS` through the function's control flow;
  a value it cannot name, or two paths that disagree, still fails.
- Patched gate: `SAME 67 bytes at 6:034a (resolved 10, masked 0)` and `SAME 50 bytes at 6:48f8 (resolved 8, masked 0)`.
  `go test ./internal/adapters/x86/gate/` passes.

Also waiting on patch 0001, in `reddington/pending/`, each `SAME` with the patched gate: `EggBalloons`, `GetNewRedTask`,
`FightBalloons`, `QueenBalloons`, `RestBalloons` (169 bytes each), `GetExitDirB`, `GetExitDirR` (164 bytes each), `goStepRight`,
`goStepDown` (181 bytes each) and `FillDirtB`, `FillDirtR` (193 bytes each), `AddAntLion` (186), `OpenDB` (517; kit gate:
`DIFFERENT byte 505 (7:8de9): _openDBData is in segment 9, but this access goes through DS, which holds DGROUP`).

## Functions written in assembly in the program cannot be listed

- Gate line: `COMPILE-FAILED source refused: <file> contains the forbidden token "_asm"` is what any `_asm` block gets,
  and one such file refuses every function in the tree.
- Cause: the source scan refuses assembly in every file; there is no way to say a function was assembly.
- Patch: `reddington/patches/0002-inline-asm-for-listed-sources.patch` (applies after 0001). A list entry with
  `inline_asm = true` lets that source alone hold an assembly block; `_emit`, `.byte`, `naked` and `__based` stay refused.
- The maintainer's rule: assembly where the program's function was assembly, never to force a match.
- `SRand1` to `SRand256` and `BlockMove` waited on this; they are now assembler sources (patch 0036, below).

## 1:01b6: a switch with a jump table is refused

- Gate line: `DIFFERENT byte 38 (1:01dc): an offset into the module's own code: not checked by the 16-bit gate yet`
  (`DoUserButtonUpdate`).
- Cause: the 16-bit comparison refuses every fixup that targets a code segment, so a `switch` that compiles to
  `jmp word ptr cs:[bx + table]` cannot pass.
- Patch: `reddington/patches/0003-check-offsets-into-own-code.patch` (applies after 0002). An offset into the function
  itself must be the same distance from its start in the program.
- Patched gate: `SAME 131 bytes at 1:01b6 (resolved 25, masked 0); 14 bytes of the module's own data equal the program`.
  Not counted; the source is `reddington/pending/DoUserButtonUpdate.c.pending`. `CreateMonoSolidBrush` waits the same
  way (patched gate: `SAME 100 bytes at 2:1902 (resolved 9, masked 0)`).
- `GBoxFill` waits too (patched gate: `SAME 203 bytes at 2:19e6 (resolved 13, masked 0)`; kit gate:
  `DIFFERENT byte 118 (2:1a5c): an offset into the module's own code: not checked by the 16-bit gate yet`).
- `win_AutoSize` waits too (patched gate: `SAME 225 bytes at 7:e406 (resolved 20, masked 0)`).

## Functions that load one selector for several far variables are refused

- Gate line: `COMPILE-FAILED source refused: src/simantw/CompactListA.c contains the forbidden token "__based"`.
- Cause: the program loads a segment register once and reads several far arrays through it. C 7.0 does that for
  `extern ... __based(__segname("NAME"))` declarations, and loads each array's segment again for plain `__far` ones.
  The source scan refuses the keyword, so `FindInAList`, `ClearLifeB`, `ClearLifeR`, `DrownBList`, `DrownRList`,
  `KillTailB` and `KillTailR` are held in `reddington/pending/` and have no source in `src/simantw/`.
- Patch: `reddington/patches/0004-allow-based-segment-externs.patch` (applies after 0003). A list entry with
  `based_externs = true` lets that source declare one based extern to a line. The gate requires each to be referred to
  by its own name and to be in the program segment that its NAME's selector loads. Other uses of `__based` stay
  refused.
- Why a based extern and not a trick: `#pragma same_seg` gets `warning C4143: pragma 'same_seg' not supported; use
  __based allocation` from C 7.0, so this is the compiler's own way to say where the variables are. It declares no
  pointer and fixes no address. Separate `__far` externs load each segment again; one far `struct` over the arrays gives
  one load, but `SIMANTW.SYM` names each array, so they were not members of a structure.
- Checked on 2026-12-27: patches 0001 to 0005 apply to Reddington v0.95.0 and `go test ./internal/adapters/x86/gate/`
  passes. Every source in `reddington/pending/` reads `SAME` under the patched 0.92.0 gate. None of them is counted
  until a released gate includes the patches.
- The segment names in the sources (`SEG8`, `SEG9`) are guesses; only which variables share one is measured.
- In `src/simantw/` with `based_externs = true`, each `SAME` with the patched gate only, not the released one: `AddAntToAList`, `AddAntToBList`, `AddAntToRList`
  (89 bytes each), `CheckNestFightR` (160), `ClearLifeB`, `ClearLifeR` (83), `DoDefendNest` (112), `DoRepoFly` (172), `DoRepoExit` (208), `DoDrownB`, `DoDrownR` (210), `StartFightA` (138), `GoInNest` (240), `DoRandB` (246), `GetOutB`, `GetOutR` (314), `YellowFight` (457), `PlaceDrop` (170), `SimEggA` (88), `AddRock3` (188), `BuildAntListA` (162), `KillSomeAnts` (198), `AddRock5` (191), `DoRandR` (248), `DoRecruitN` (232), `DoRestB` (294), `DoRestR` (298), `CompactListA`, `CompactListB`, `CompactListR` (99), `DoAntSimB`,
  `DoAntSimR` (95), `DrownBList`, `DrownRList` (79), `FillHolesBN`, `FillHolesRN` (102), `FindInAList` (68),
  `FixExitMapB`, `FixExitMapR` (198), `GetAntIndex` (269), `KillTailB`, `KillTailR` (45), `LeaveNestB` (172),
  `MakeRedInitiator` (88), `MowerFall` (166), `RaidInB`, `RaidInR` (235), `SetAntIndex` (216) and `SmoothAlarm` (187).

## Routines that look like separate assembly files

- The unpacker in segment 7 (`Unpack`, `UnpackFileRead`, `UnpackFileClose` and their neighbours) looks hand written:
  `lds` and `lodsb` state machine, `and ax, ax`, `pop ax` to drop an argument.
- `FlipWord`, `FlipLong`, `invert`, `UnpackSetBuf`, `MemRChr`, `ClearBuffer` and `DoInt3` have no compiler-style epilogue
  (`pop bp; retf`, or no frame at all) and save only the registers they use. C 7.0 with inline assembly gives the same
  bodies but its own epilogue and saves `si` and `di` (measured on all but `DoInt3`).
- Guess: they were assembled with MASM. The kit has no assembler and the gate has no way to run one.
- Patch: none yet.

## The 16-bit gate prints no DISTANCE

- Gate line: any `DIFFERENT` line for `SIMANTW.EXE`; none ends with `; DISTANCE`.
- Cause: `check16` never measures the distance, so two attempts that are not SAME cannot be ranked.
- Patch: `reddington/patches/0005-report-distance-for-16-bit.patch` (applies after 0004, on v0.92.0 and v0.95.0). The
  `DISTANCE` lines in the OPEN comments come from a gate built with it. It only measures; it changes no verdict.

## An object with a BAKPAT record is refused

- Gate line: `COMPILE-FAILED compile failed: record type 0xb2 at byte 494: unsupported OMF feature: record type 0xb2`.
- Cause: without optimisation (`/Od`, or no `/O` switch) C 7.0 fills in forward references with BAKPAT records, which
  the object reader refuses.
- Patch: `reddington/patches/0006-read-omf-backpatch-records.patch` (applies after 0005, on v0.92.0 and v0.95.0).
- No function is held on it: it was met while trying switches, and no module is yet known to be compiled that way.

## DS was lost after push ds / pop ds (fault in patch 0001)

- A block copy that borrows DS (`push ds; mov ds,dx; rep/movs; pop ds`) left the patched gate unable to follow DS
  afterwards, so it refused a later DGROUP or far access that the unpatched gate accepts.
- Patch: `reddington/patches/0007-restore-ds-after-push-ds.patch` (applies after 0006). Its test fails without the fix.

## An interrupt function's load of DGROUP is refused

- Gate line: `DIFFERENT byte 7 (1:1d79): the segment of the module's _DATA: not checked by the 16-bit gate yet`
  (`NetBIOSPost`).
- Cause: an `__interrupt` function loads DS with the selector of the module's own `_DATA`, which is part of DGROUP, and
  the gate checks a selector only for a far segment.
- Patch: `reddington/patches/0008-check-dgroup-selector.patch` (applies after 0007). The program must load the automatic
  data segment's selector there. Its test fails without the fix.
- Patched gate: `SAME 77 bytes at 1:1d72 (resolved 11, masked 0); 8 bytes of the module's own data equal the program`.
  Not counted; the source is `reddington/pending/NetBIOSPost.c.pending`.

## A function SIMANTW.SYM does not name cannot be referred to

- Gate line: `DIFFERENT 2 masked bytes exceed the limit of 0` (`UpdateEditIfBufInvalid`, which near-calls the unnamed
  function at 3:16d4 as `fn_000316d4`).
- Cause: the 32-bit gate reads an address from a `fn_` or `g_` name with `--symbols-from-names`; the 16-bit comparison
  looks only in the symbol file.
- Patch: `reddington/patches/0009-read-16-bit-addresses-from-names.patch` (applies after 0008). The eight digits are the
  segment and the offset. Its test fails without the fix.
- Patched gate, with `--symbols-from-names`: `SAME 82 bytes at 3:149c (resolved 13, masked 0); 2 bytes of the module's
  own data equal the program`. Not counted; the source is `reddington/pending/UpdateEditIfBufInvalid.c.pending`.


## A static indexed from below its start reads as two different segments

- Gate line: `DIFFERENT byte 187 (1:9f3d): the module's _BSS starts at 10:1572 by one use and -ea8e by another`
  (`SetMapModeAnt`, which indexes its tables with `[mode - 4]`).
- Cause: the displacement wraps at 64 KiB, and the gate did not wrap the segment base it worked out from it.
- Patch: `reddington/patches/0010-wrap-bss-base.patch` (applies after 0009). Its test fails without the fix.
- Patched gate: `SAME 274 bytes at 1:9e82 (resolved 21, masked 0); 2 references to the module's own uninitialised data;
  4 bytes of the module's own data equal the program`. Not counted; the source is
  `reddington/pending/SetMapModeAnt.c.pending`.

## `search` reads only 32-bit targets

- Gate line: `ERROR search: target: not a PE32 i386 image: no PE signature (a DOS program?)`.
- Cause: the search reads the target and judges spellings through the PE path, and its C parser stops at `__far`,
  `__near` and a `static __inline` helper.
- Patch: `reddington/patches/0011-search-16bit.patch` (applies after 0010). Each spelling is one run of the compiler and
  of the 16-bit gate. The rewrites are not aimed, because a 16-bit verdict does not say where the differences are. Its
  tests fail without the fix. The 32-bit path is unchanged.

## No one list of every source in a 16-bit project

- Gate line: `114 functions: 0 SAME, 0 DIFFERENT, 114 refused` (`regress` over a list from `open`).
- Cause: `open` writes a gap for each entry, so the header must declare `size=`, and it lists functions with no source.
- Patch: `reddington/patches/0012-open-drafted.patch` (applies after 0011). `open --drafted` writes each source with its
  size, switches and `based_externs`. Its tests fail without the fix.
- Patched gate: `741 functions: 630 SAME, 111 DIFFERENT, 0 refused, 0 compile failed, 4793 resolved references,
  0 masked`.

## Upstream v0.95.0

- Patches 0001 to 0012 apply to v0.95.0 and `go test ./...` passes.

## `search` stops at a variable named like a struct tag

- Gate line: `REFUSED; distance 0.0 to 0.0, 0 spellings source not understood: line 21: "->" where ")" belongs`
  (`win_SetColorFromObj`).
- Patch: `reddington/patches/0013-csrc-tag-named-variable.patch` (applies after 0012). Its test fails without the fix.

## A 16-bit search took functions by size and ignored `--also`

- Cause: patch 0011's search took the list's order and each entry's own switches.
- Patch: `reddington/patches/0014-search-16bit-nearest-first.patch` (applies after 0013). Its test fails without the fix.

## Six functions that only the patched gate accepts

- Kit gate line: `DIFFERENT byte 19 (6:490b): _EatCountB is in segment 9, but this access goes through DS, which holds
  DGROUP (segment 10)` (`DecEatB`; the other five fail the same way).
- Patched gate: `SAME` for `DecEatB`, `ClrModePop`, `FindInLionList`, `GetFromAlist`, `KillAntLion` and
  `AddMsgBalloon`. Not counted; the sources are in `reddington/pending/`.

## `search` splits a joined test one random site at a time

- Case: `GetSmellT` needed one `||` condition split into four tests. The search found it after 857 spellings.
- Patch: `reddington/patches/0015-search-split-every-or.patch` (applies after 0014). Its test fails without the fix.

## `twins` refused a 16-bit program

- Tool line: `twins` needed `--table` and read the target as a PE.
- Patch: `reddington/patches/0016-x86gate-twins-16bit.patch` (applies after 0015). Its test fails without the fix.
- Check: with `DropFoodB` and `DigOutRNest` hidden from the list, it wrote both from their red or black partner.

- Also in this group: `goStepRight` and `goStepDown`, adapted from the matched `goStepLeft`. Kit gate line:
  `DIFFERENT byte 34 (7:6f20): _MapPnt is in segment 9, but this access goes through DS, which holds DGROUP (segment 10)`.
  Patched gate: `SAME 181 bytes`.
- And `goStepSE` (318 bytes) and `goStepSW` (306 bytes), for the same reason, with `/Ow`. `goStepNW` and `goStepNE`
  match on the released gate.

## A compile failure showed only the compiler's banner

- Tool line: `COMPILE-FAILED compile failed: exit status 2: Microsoft (R) C/C++ Optimizing Compiler Version 7.00`.
- Patch: `reddington/patches/0017-x86gate-compile-error-line.patch` (applies after 0016). Its test fails without the fix.

## Nothing read a decompiler's C

- Patch: `reddington/patches/0018-x86gate-adopt.patch` (applies after 0017). `scripts/ghidra/ExportNamedC.java` writes a
  .c file per function with the .SYM names (Ghidra 12.1.3, headless); `adopt` turns the ones with no source into drafts.
- The export and the drafts stay outside the repository. First run: 581 drafts, 572 in the list, 417 compile and 3 are
  `SAME` as written.

## `search` reached a decompiler's habits only by chance

- Case: Ghidra writes a `switch` as an if chain and a byte test as `(char)x != 0`.
- Patch: `reddington/patches/0020-permute-decompiled-seeds.patch` (applies after 0019). Each pass is tried up front on
  every function; add the next pattern to `seedPasses`.

## Ghidra drafts lost far data, Windows prototypes and segments

- Patches: `0019-x86gate-adopt-far-data.patch`, `0021-x86gate-adopt-headers.patch` (`--system-header`; the headers stay
  outside the repository) `0022-x86gate-adopt-leftovers.patch` `0023-x86gate-adopt-built-pointers.patch` `0024-x86gate-adopt-learn-search-drafts.patch` and `0025-x86gate-adopt-faster.patch`, applied in number order.

## 0024: drafts learn from the matched sources, and the search takes several drafts of a function

`adopt --learn` declares data and functions as the matched sources in `--source-dir` and their headers do, and includes
the header that defines a type it needs. `search --drafts DIR` (repeatable) adds `DIR/<name>.c` as a further draft of
the listed function, so the decompiler's draft, the learned one and the nearest attempt so far are crossed.

## The series on Reddington 0.98.0

From 2026-12-28 the patches in `reddington/patches/` are one series, numbered 0001 to 0036, on upstream v0.98.0
(`git am --3way reddington/patches/*.patch`). Numbers in the sections above keep their meaning. Upstream has its own
`adopt` and `search --drafts` now, so ours are `adopt16` and `search --draft-dir`. 0026 adds `basedon` for a 16-bit
program and lets its `search` write `search.csv`. 0030 makes the search try writing out a case that falls into the
next one, which is how DoSmells matched. 0031 makes it try keeping the smaller of two locals in the other one (SGSRand).
0032 makes it try a `?:` inside a statement as an if and else (win_SetColorFromObj).

## A draft ignored the signature its matched callers declare

- Tool output: `adopt16 --learn` wrote a function with the decompiler's result and parameter types although matched
  sources already declared it `extern`.
- Patch 0033. Its test fails without the fix. It changes 61 of 576 drafts of this program.

## Tools that do not run on a 16-bit program yet

Each line is the tool's own, run on `SIMANTW.EXE` with a function table made from the `.SYM` file (2026-12-28).

| tool | line |
|---|---|
| `draft` | `ERROR draft: not a PE32 i386 image: no PE signature (a DOS program?)` |
| `similar` | `ERROR similar: not a PE32 i386 image: no PE signature (a DOS program?)` |
| `port` | `ERROR port: target: not a PE32 i386 image: no PE signature (a DOS program?)` |
| `typeinfo` | `ERROR typeinfo: not a PE32 i386 image: no PE signature (a DOS program?)` (a C program: no RTTI to read) |
| `map` | `ERROR map: compiler family "msc16" has no code map rules` |
| `census` | runs, but reports 507 of 1137 functions `undecoded`: it reads the 16-bit code as 32-bit |
| `survey` | `ERROR survey: survey: the target is not a program in the folder: orig/SIMANTW.EXE` |
| `nearmiss` | runs; its default `--close` keeps 1 near miss, `--close 100000` keeps 452 (16-bit distances are larger) |

`adopt16`, `twins`, `basedon`, `search`, `regress`, `open` and `libmap` work. There is no patch for the rows above yet.

## A shift the program does in place was lost in the draft

A function that starts with `x >>= 1;` decompiles with `x >> 1` wherever the parameter is read, and no rewrite put the
assignment back.

- Patch 0034: before the first search, every parameter that is only read as `p >> n` (or `p / n`, one `n`) is shifted
  in place. Its tests fail without the fix.

## A 16-bit search did not know which statement was wrong

The 32-bit search tries its rewrites where the code differs. On a 16-bit program the verdict carried no positions, so
every statement was as likely as any other.

- Patch 0035: the 16-bit reader takes the compiler's line numbers (`LINNUM`, `/Zd`, now an allowed switch), the verdict
  says which instructions differ, and `search` passes both on. Its tests fail without the fix.
- Measured on matched sources with two neighbouring statements swapped: one function went from 465 spellings to 25,
  another from 249 to 105, and one that the unguided search solved in 50 was not solved in 42. A small sample.

## No assembler for 16-bit functions written by hand

`masm-5.nt` is a 32-bit assembler, so a hand-written function of `SIMANTW.EXE` could not be gated.

- Patch 0036: profile `masm-5.10` (family `masm16`). Sources are `.asm` files under the 32-bit assembler's rules
  (instructions only). Its tests fail without it.
- The assembler is MASM 5.10 from Microsoft's MIT-licensed MS-DOS repository, built native with Anachron-R and kept
  outside this repository. See `anachron-r/`.

## Sources for hand-written 16-bit functions were typed by hand

- Patch 0037: `asm16` writes a MASM source for a named function: its instructions, with jump labels and external names
  for calls, DGROUP data, DGROUP's selector and imported constants. Its tests fail without it.

## Two loader fixups were not checked in 16-bit objects

`mov ax,DGROUP` was counted as masked, and an immediate holding an imported constant (`__AHINCR`) was refused as a
call that was not one.

- Patch 0038: the OMF reader keeps a fixup's group, the gate checks DGROUP's selector against the program's fixup, and
  an offset fixup against an import is resolved when the program fixes up the same ordinal. Its tests fail without it.

## Still open for hand-written functions

- MASM 5.10 writes `add ax,n` as `05`; the program has `83 c0 n` in the colour scroll and tile functions.
- `Unpack` has byte displacements in a word-sized field that MASM 5.10 does not write from a plain number.
- `ConvertBitmap` and `GPutPacked` keep masked fixups.

## Reported from other projects (32-bit)

- Patch 0039: an `[esp+N]` offset moved by one more local counted as wrong instructions. It is now a slot difference.
- Patch 0040: `draft` refused a one-operand `imul` whose high half is not read. It is now an `int` product.
- Patch 0041: `draft` did not see a function as a method when its only use of `ecx` was an imported method's call. This
  reverses upstream's choice to refuse that case (its test is changed): the object is cast to the member's class.
- Not done: the divide-by-2 cases refused with `ADC`. An `shr; adc` probe gives the same refusal, but the idiom the
  report means is not known. The bytes of one case are needed.

## A forward jump in a MASM object was masked

- Patch 0042: the gate resolves a jump fixed up against the function's own code. `PlotLine` and `PlotMonoLine` read
  `SAME`. Its test fails without it.
- `asm16` can also write a compiled C function out as assembly that reads `SAME` (the bitmap converters do). Such a
  source is not a match: they are C (`enter`, the compiler's signed division) and stay open.


## adopt16 leaves the decompiler's processor names in a draft (patches 0043 and 0044)

0043: `asm16` wrote a register `TEST` with its operands in the order that MASM encodes the other way.

0044: most C drafts could not compile because they held `SBORROW2`, `CARRY2`, `CONCAT11`, nested `CONCAT22` or the
high word of a `long` result read from `DX`. `adopt16` now writes these as C: the signed compare, the unsigned carry
test, the joined value, the far pointer step and a `long` call result. Of 151 functions with no source, the drafts free
of such names went from 31 to 77.

Still open: register reads that no call sets, `SBORROW2` outside a compare, `CONCAT12`, and frames the decompiler
names `stack0x0004`.

## adopt16 --learn uses a declaration the draft cannot compile against (patch 0045)

A learned `void` result that the body used, a variadic function called with too few arguments, an array the body
assigned, `extern T a, b;` learned as one name and a two-line function head written twice all stopped drafts from
compiling. Compile failures among the sourceless functions went from 46 to 29.

## adopt16 leaves names the compiler does not know (patch 0046)

`_local_16`, `_param_1`, `stack0xfffe`, `uint3` and a `void` function pointer whose result was used stopped drafts
from compiling. Eleven functions still needed hand edits, which are marked in their `OPEN:` comments; where a
statement is commented out the comment says how many. Still open in `adopt16`: casts to array types, switch targets
written as `switchD_...::`, `join_` and `unique0x` variables, and string labels that hold `<`.

## search never changes the sign of a long (patch 0047)

`changeType` knew `int`, `char` and `short` only. It now takes `long`, `unsigned long` and the system headers' names
(`DWORD`, `LONG`, `WORD`, `UINT`, `BYTE`). Found on `WaitHundredths`, which is `SAME` once its `DWORD` is a `long`.

## Shared stretches inside functions were not reused (patches 0048, 0049, 0050)

`twins` takes identical bodies only. Patch 0048 (from the True Love project, its patch 0058) adds `similar --runs N`,
which lists the stretches of instructions that open functions share with others. Patch 0049 makes it read 16-bit
programs. Patch 0050 writes, with `--symbols`, a first try for a target whose runs with one donor cover half of it:
the donor's source with the target's name and the names the paired addresses show. `goStepDown` and `goStepRight` now read
SAME on the patched gate only (the released gate has the DS gap), so both count: the maintainer accepts patched-gate matches (2026-12-28).

## The order of global declarations was never searched (patch 0052)

C 7.0 loads first the operand of a commutative expression whose global is declared first. `EggBalloons` was two bytes
off until `editWidth` was declared before `MapPnt`. Patch 0052 adds the search rewrite `move-global`.

## The four tile copiers: assembly, but not MASM 5.10 and not inline (no patch)

`XferTileColor`, `XferLifeTileColor`, `XferTileMono` and `XferLifeTileMono` are written by hand (`pusha`, DS saved by
hand, segment steps through `__AHINCR`). As assembly under MASM 5.10 they differ only in `add ax,imm8`: it writes
`05 iw`, the program has `83 C0 ib`.

C 7.0's inline assembler writes `83 C0 ib`, so they were tried as `__asm` blocks (the maintainer allowed that for these
four, with `inline_asm = true`). `XferTileColor` then has `push di` and `push si` around the block, which the program
does not have: C 7.0 saves both when a block changes them. So the program's source was very likely an assembly file for
an assembler that picks the short form, such as MASM 6 (a guess, not tested). They stay OPEN with the MASM 5.10
attempt. Needed: that assembler and a Reddington profile for it.

## An unmatched source could not declare a based extern (patch 0053)

The tree scan allows `__based` only in a source the function list marks, and refuses the whole run otherwise. A kept
attempt is not in the list, so one based extern in it stopped every regression. `--based-source FILE` names such a
source. A listed source still needs `based_externs`.

## Search could not move a parameter into a local (patch 0054)

Two functions matched only once the count they are given was copied to a local first. The rewrite `copy-parameter`
makes that change in search.

## A named value was not reused inside the `if` it was named for (patch 0055)

`name-value` gave an expression a variable and replaced later reads in the same line or list, not those in the arms
of the statement. C 7.0 compiles `v = table[x][y]; if (v > best) best = v;` differently from two reads: the single
read decides which segment goes in DS. That form matched `GetExitDirB` and `GetExitDirR` (found by hand).

## A local made for a far value was declared far (patch 0056)

`name-value` gave the new variable the array's type, `__far` included, and never held a byte as an `int`.

## Open: `search` does not try every single change of a draft

`name-value` makes the matching `GetExitDirB` source from the near draft: change 45 of the 60 it can make, and the
gate reads it `SAME`. `search` did not reach it in 4,436 spellings (`--shake 4000 --close 20`; distance 1089.5 to
637.0). Likely fix (not tried): compile every single change of each draft before the random search starts.

## Open: `search` ranks removed code as nearer

On an empty loop body `drop-statement` scored nearer (distance 1089.5 to 881.8). Read any `nearest/` source
before keeping it.
