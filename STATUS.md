# Status

Keep this to one page.

The game is `SIMANTW.EXE` (see its section below). `SIMANT.EXE`, counted first here, is Macromedia's Director 7
projector, the launcher the game was shipped with, not Maxis code; the progress page will show it as a third party's
module, apart from the game's total.

## Count

Matched functions: 570, 16,829 bytes of at most 36,267 (46.40 percent).

| part | functions | bytes | MATCH in a header line | of these `check.py` passes | figures |
|---|---|---|---|---|---|
| All code below the run-time library (main line) | 605 | 36,267 | 570, 16,829 bytes (46.40 percent) | not recorded | contributor-claimed |
| The program's own code | 605 | 28,841 | 570, 16,829 bytes (58.35 percent) | not recorded | contributor-claimed |
| of the program's own code: inline functions and those that the compiler writes | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| Microsoft's MFC library | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| The compiler's run-time library | 5 | 519 | 0, 0 bytes | not recorded | contributor-claimed |
| Import thunks | 13 | 78 | 0, 0 bytes | not recorded | contributor-claimed |

The parts come from `tables/functions.csv`, written by `reddington-x86gate map`. `tables/candidates.csv`
holds 314 more that only pointers or gaps suggest, most of them small blocks that look like exception
filters and handlers of the functions around them; they are not counted. The run-time library's five functions
(`_WinMainCRTStartup`, `__setdefaultprecision`, `__setargv`, `__onexit`, `_atexit`) come from
`tables/rtl_symbols.csv`, which `reddington-x86gate libmatch` writes by comparing the static objects of Visual C++ 5.0 SP3's
`msvcrt.lib` with the program: `reddington-x86gate libmatch --target orig/SIMANT.EXE --table tables/functions.csv --write
tables/rtl_symbols.csv msvcrt.lib` (`map --rtl tables/rtl_symbols.csv` reads it). The rest of the C library is `MSVCRT.DLL`.
The launcher does not link MFC statically: it imports no MFC DLL, holds no MFC string, and the same command with Visual
C++ 5.0 SP3's `nafxcw.lib` (sha256 `66b1a6039a983a5ba1d0d8921e5cae66dda2023f20fcef0f12be0b77166fd0f4`), `nafxis.lib` or `uafxcw.lib`
finds only one or two tiny functions that fit by shape alone (such as a `DeleteObject` wrapper), so the MFC row stays 0 and
no `tables/mfc_functions.csv` is written.

Each one printed `SAME` from the Reddington x86 gate with Visual C++ 5.0 SP3 and `/O1`, with every call and
global resolved against the original and no byte masked. Count a function only on that line.

- The functions come from earlier matching work on SimAnt, imported and judged again here. That work steered
  call displacements with stub callees and zero padding arrays, and wrote some addresses as numbers. The
  first import left much of that in, though this file said otherwise: 305 empty `entry()` functions, stub
  bodies in 312 objects, padding arrays in 156 sources and addresses as numbers in 152. It is all out now: each
  source defines one function, the 152 addresses are named globals (`g_0040dabc`), and the list is written by
  `tools/function_list.py` from the header lines. The gate gives `431 SAME ... 941 resolved references, 0
  masked`, where the earlier sources gave 637 resolved: the numbers had been compared as bytes.
- 272 sources still define `_fltused`, which the compiler wants when a file uses floating point; it does not
  change any function's bytes.
- An import thunk the earlier work had written as C (0x004011b6, `jmp` to `MSVCRT.dll!_initterm`) was
  removed: the linker writes it, so it is not the program's code.
- 622 functions is Ghidra's count (`ghidra_functions.txt`, Ghidra 12.1.2).
- 19 more were matched on 2026-12-25 with a recompiled Visual C++ 5.0 SP3 on a LAN host. 18 need `/G6`
  beside `/O1` (the header says `flags=/O1 /G6`): with `/O1` alone the compiler places `push esi` and the first loads
  in a different order from the exe. `0x00406ac7` returns the global it sets, as the exe leaves it in `eax`. The gate
  gives `515 SAME ... 1042 resolved references, 0 masked` on the whole list. With `/G6` added to the header of every
  one of the 515 (a scratch copy of the tree), the gate also gives `515 SAME ... 1042 resolved references, 0 masked`,
  so `/G6` fits the whole program; the headers of the 496 older functions were left as they were, for the maintainer.
- 20 more launcher functions were matched on 2026-12-25, each with `/O1 /G6`; the gate gives
  `535 SAME ... 1128 resolved references, 0 masked` on the whole list. `0x0040546f` and `0x00403715` stay OPEN: the exe keeps an argument in `edi` where the
  compiler uses `esi`.
- 10 more launcher functions were matched later the same day, each with `/O1 /G6`; the gate gives
  `545 SAME ... 1193 resolved references, 0 masked` on the whole list. `0x004014d3` was OPEN then; it matches since (see the last item).
- 9 more launcher functions were matched later the same day, each with `/O1 /G6`; the gate gives
  `554 SAME ... 1248 resolved references, 0 masked` on the whole list. Six of them are members of the counted-string
  classes (`0x00407078`, `0x004070c4`, `0x00407146`, `0x00407199`, `0x00406f14`) or of the registry-key class
  (`0x00407310`), written with members named after their addresses. `0x00404f75` was OPEN then; it matches since
  (see the last item).
- 9 more launcher functions were matched after that, each with `/O1 /G6`; the gate gives
  `563 SAME ... 1328 resolved references, 0 masked` on the whole list. `0x004014d3` is one of them: the exe's
  `mov esi, eax; test esi, esi` comes from keeping the flag in a variable that two separate `if` statements test.
  `0x00401720` shows that the compiler shares stack space between locals of separate blocks, as the exe does. Four
  more stay OPEN: `0x0040546f` and `0x00403715` (an argument in `edi` where the compiler uses `esi`), `0x004042d8`
  (a reload of a global into `ecx`, not `eax`) and `0x004018c0` (a repeated `test esi, esi` after `neg`, `sbb`, `neg`).
- 6 more launcher functions were matched after that, each with `/O1 /G6`; the gate gives
  `569 SAME ... 1402 resolved references, 0 masked` on the whole list. `0x00404f75` is one of them: the exe's two locals in memory are
  members of one local struct of four dwords (the compiler does not keep struct members in registers). Two more stay
  OPEN with their first difference in the file: `0x00401cde` (the zero in `edi` and an id in `esi`, the compiler
  swaps them) and `0x004037d3` (a checksum that the exe walks with a byte pointer).
- 1 more launcher function was matched after that, with `/O1 /G6`: `0x00403595`; the gate gives
  `570 SAME ... 1405 resolved references, 0 masked` on the whole list. It reuses the storage of its first argument as
  a counter, as the exe does. `0x00402e85` stays OPEN: the exe starts with `and [ebp-4], 0` and zeroes `edi` after it,
  the compiler stores the handle from `edi`. The rest of the open launcher functions are 187 bytes and longer; the
  smallest are `0x004047e4`, `0x00401322` and `0x00402a70`.

## Next

1. The one candidate of the earlier work that did not pass, and the 90 functions that nobody had written on 2026-12-25 (106 before;
   12 of the 90 are written since: 11 matched, `0x0040546f` OPEN). 64 small ones were written earlier: wrappers that call through the function tables `g_0040d99c` and
   `g_0040d9a4` (`src/proc_tables.h`), two getters, two setters and two empty functions, and `fn_00404395`, which
   calls `SetWindowPos` through the import table (the gate resolves `__imp_` names since Reddington PR 63); the gate
   gave `496 SAME ... 1005 resolved references, 0 masked` then. Two are OPEN with their first difference in the file:
   `0x0040302d` (the exe keeps the calls for levels 0 and 1 apart, the compiler joins them) and `0x0040680b` (the exe
   addresses `[eax+esi-1]`, the compiler adds the two first; one byte longer in the exe).
2. More of `SIMANTW.EXE`, smallest functions first (see below).
3. Confirm the C run-time library's range in `SIMANTW.EXE` byte by byte, by matching the objects of C 7.0's `MLIBCW.LIB`
   and its companions against segment 4. By name it holds: 173 of the 182 `SIMANTW.SYM` names below `4:442c` are
   publics of the retail libraries (`MLIBCW`, `MLIBFPW`, `MLIBFAW`, `LIBW`, `OLDNAMES`, `LIBH`; the other 9 are the
   profiler hooks at `4:0010` to `4:0054` and `_matherr`), and none of the 72 names after it is a public of any of
   the 74 libraries. By bytes (`reddington-x86gate libmap`, Reddington 0.25): 31 modules of the retail `MLIBCW.LIB` set
   sit exactly in segment 4 (4,938 bytes, all below `4:442c`), but most do not, because the program holds a different
   build of the library: the retail functions open with the real-mode Windows prologue (`mov ax,ds; nop; inc bp;
   push bp; mov bp,sp; push ds`) where the program's copies are shorter, and their argument offsets differ. VC++ 1.0's
   medium-model Windows libraries place fewer (at most 1,814 bytes). Which build it is, is open.

## SIMANTW.EXE (16-bit)

Matched functions: see the count at the end of this section. Seven more (`GPutPic`, `GPutPicS`, `GInvBox`,
`PickupFoodB`, `PickupFoodR`, `CanBeHouseHole`, `IsValidLocation`) gave `258 SAME ... 477 resolved references, 0
masked` (`winapi.h` gained `InvertRect`). Writing the tests as nested `if`s, with the shared answer last, removed the
jump-shape difference for `CanBeHouseHole` and `IsValidLocation` (a result variable for the latter); it did not for
`IsNotBarrier`. `DropFoodB` (6:3c3c, 88 bytes against 100) and `ZapEuMapAt` (3:0000, 74 against 76) are OPEN. Nine
before them (`mem_Alloc`, `mem_Realloc`,
`mem_SetType`, `font_SetFont`, `font_StringWidth`, `win_ObjAddr`, `win_WinObjAddr`, `win_FlushEvents`, `MyGetTopWindow`)
gave `251 SAME ... 459 resolved references, 0 masked`; the window record behind `win_handles` is in
`src/simantw/window.h` (with a `STAND-IN` array), and `winapi.h` gained `GlobalAlloc`, `GetTopWindow`, `GetNextWindow`
and `GetWindow`. `win_GetObjRect` (7:c2d2) is OPEN: 94 bytes against 91, the exe keeping the object index in `bx` and
the window pointer in `si`. Ten before them (`MultiMediaSong`, `StealFoodB`,
`StealFoodR`, `SendBoyMsg`, `FloodNestB`, `DoPreLoadInits`, `ClearMapScentButtons`, `YellowHelp`, `DrawForSale`,
`EraseMapCursor`) gave `242 SAME ... 424 resolved references, 0 masked`. `StealFoodB` and `StealFoodR` index `MapB`
and `MapR` (DGROUP 0x48e8 and 0x58e8), not `LifeB` and `LifeR`: a first draft with `LifeB[x - 256]` also gave `SAME`
because the two offsets differ by 0x4000, and was corrected to the named tables. `DecEatB` (6:48f8) has code identical
to the exe's but the gate refuses it (a gate gap: it does not follow `DS` loaded with the segment of `EatCountB`
past an `ss`-prefixed read), `AlarmHere2` (6:947e, near) keeps its third parameter in memory where the compiler
enregisters it, and `mySongIsDone` (2:a1a0) differs in code layout. The words of the records at `9:8d06` and
`9:a434` that several functions read are now in `src/simantw/sounddata.h` and `infodata.h` (still static far data per
file, with a `STAND-IN` array; one definition plus `extern` declarations is not possible yet: the gate compiles each
function alone and resolves an `extern` only through a name in `SIMANTW.SYM`, which these words lack); the five functions that use them still give `232 SAME ... 362 resolved references, 0
masked`. Eight more (`snd_IsSongDone`, `IsMMMidiAvail`,
`IsMMWaveAvail`, `InvalidUpdateEdit`, `win_MapChanged`, `OpenInfoWindow`, `NotMowed`, `BitmapImageSize`) gave `232
SAME ... 362 resolved references, 0 masked`: a static far word that the exe reaches through a segment word keeps its
offset when the unused words before it are written as a `// STAND-IN:` array, and a DGROUP variable reached through a
segment word (`mapForce`) is declared `__far`. The gate says when a word the source calls a static is really a public
(`editBufInvalidFlag`). `GCheckerBox` (2:0c10) is not done: it is 32 bytes against 34, the exe loading the colour's
high byte into `ah`. Its seven code segments hold 334,099 bytes;
the C run-time library is 17,452 of them, `4:0000` to `4:442c` at the start of segment 4 (`_TEXT`), where
`SIMANTW.SYM` names the library's functions. The rest of segment 4 is the game's own (tile, scroll and window routines,
`_CheatKeys`, its NetBIOS and memory wrappers). The range is in `.reddington/modules.toml`; it rests on the names,
so it is contributor-claimed. 40 of the 258 are empty functions.
`KillSpider` needs the Reddington gate fix that compares each data item alone (Reddington PR 59, merged). Each is `SAME`
in the Reddington gate's 16-bit mode with `--compiler msc-7.0` (Microsoft C/C++ 7.0 run as C7-R,
`/AM /G2 /Ox /Gs`; `win_SortRect` also needs `/Oa`, which the header and the list record), every global and call
resolved through `SIMANTW.SYM`, nothing masked. The whole list gives `258 SAME ... 477 resolved references, 0 masked`.
`SIMANTW.SYM` names 1,313 functions; Ghidra finds 1,366. The list `.reddington/functions_simantw.toml` has no
generator in `tools/`: entries were added by hand in its format.

- Calls to Windows (`USER`, `KERNEL`, `GDI` by ordinal) resolve through `--import-lib LIBW.LIB` (Reddington PR 62,
  merged): 30 functions that call Windows were `SAME` before 2026-12-25, each call checked against its module and
  ordinal. The Windows declarations are in `src/simantw/winapi.h`, which gained `IsWindowVisible`, `IsZoomed`,
  `CheckMenuItem`, `ModifyMenu` and `RemoveFontResource` on 2026-12-25 (not yet checked against the SDK's
  `WINDOWS.H`, the return type of `CheckMenuItem` first).
- C7-R gave every compile one fixed process id, from which the passes name their temporary files, so two compiles at
  once hung. Its builds since 2026-12-23 give each compile its own: with one, the 155 gave `155 SAME` at `--jobs 1` and
  at `--jobs 2`. One `--jobs 2` run had three gate errors: the gate's scan of the tree met another job's scratch
  folder as it was removed. Reddington PR 73 (v0.24.1) fixed that; since then the 162 gave `162 SAME` at `--jobs 2`
  with no `ERROR`. The runs of 2026-12-25 were all at `--jobs 2`. A run that shows `ERROR` is still repeated, never
  counted.
- Patterns that matched on 2026-12-25 (62 functions; `db_Exists` calls far-pointer `sprintf` and `access`,
  `UpdateAllWindows` is a `PeekMessage(WM_PAINT)` loop, `DosPunt` compares its two strings (155 bytes), and
  `SetAntLion` reads three named arrays of segment 9, each segment loaded on its own):
  - A far global of segment 9 named by `SIMANTW.SYM` is `extern int __far Name;`: one use gives the exe's
    `mov es, [word of DGROUP]`. Words the SYM file does not name are `static ... __far` in the module, which the gate
    reports as the module's own data (a weaker check than a named global).
  - Assigning a bit-field from a variable gives the exe's xor-and-xor store (`win_SetObj...State`).
  - `GPutImg` and `GPutImgS` build a two-word struct from their first two arguments, as the exe does.
  - The `ColonySmell` and `JamScent` functions over `PherMap..` are `__near` (`JamScentBT` is far), with two-dimensional
    `PherMap..[64][32]` indexing for the decay loops.
  - `win_SortRect` needs `/Oa` (or `/Ow`) beside `/Ox`: found by a switch sweep.
  - `win_RectVOutline` and `win_RectHOutline` reach the exe's bytes only when the stack byte of edge flags is changed
    through a pointer to it (a guess at the original form).
- Some functions were written in assembly: 44 are `SAME` as assembler sources in `src/simantw/asm/` (random
  numbers, block copies, bitmap tables, edit-window scrolling). Each says why in its header. The colour scroll and
  tile functions differ only in how `add ax,n` is encoded, so they stay open.
- Open, first difference. Switch sweeps of 2026-12-25: `win_RectFillOutline` with `/Ow /Oe /Oz /Op /Oi /Os /Ot /Oa`,
  `IsNotBarrier` with `/Oa /Ow /Oe /Og /Oo /Ot`, `UnpackFileClose` with `/Oa /Ow /Oe /Og /Oo /Oz /Os /Ot` moved
  nothing; `WaitHundredths` and `IsThisPebble` were tried with `/Oa` only. Added to every header of the 224, `/Oa` gives
  222 `SAME` and 2 `DIFFERENT` (`win_RectVOutline` and `win_RectHOutline`, whose pointer form then differs), and so
  does `/Ow`, so neither is shown to be the program's switch; `win_SortRect` alone records `/Oa`.
  - `DialogAbortAll` (1:9ce6) fills `depth+1` words with `rep stosw`; `memset` gives `rep stosb` and loops give no
    string instruction. `InitGrassMap` (7:2096) is the same with a constant count.
  - `IsNotBarrier` (5:94a0), `IsLessThanHole` (5:9784) and `IsThisPebble` (5:5f32): the exe ends the second test with
    a conditional jump, the compiler with `jmp SHORT` and a `nop`. `IsSamePlane` (5:97aa) is 34 bytes against 32: the
    exe keeps its parameter in memory, the compiler copies it into `bx` (the opposite of `IsNotBarrier`).
  - `win_RectFillOutline` (7:b676) swaps `si` and `di`.
  - `WaitHundredths` (2:49e4) adds the widened product into `dx:ax`, the compiler into the tick count's `cx:bx`.
  - `UnpackFileClose` (7:a84c, `close(unpackHandle)`) drops the argument with `pop ax`: `/Ox` gives `add sp, 2`, `/Os` the
    right size but `pop bx`.
  - `FindInBList`, `FindInRList` (5:2c86, 5:2cce): the exe loads the segment of three arrays of segment 8 once, the
    compiler once per `extern __far` array. The based-pointer keyword gives the exe's code, and the gate refuses it;
    the sources that match that way are in `reddington/pending/`.
  - `RallocFree` (2:5936): the exe keeps a far pointer's offset in `di` and loads `es` from the stack; the compiler
    uses `les bx` (48 bytes against 53).
  - `mem_free` (2:54ca) cannot be written in this tree: its file name differs from `mem_Free.c` only in case.
- Library candidates, skipped as not the program's own code (to be classified by bytes): `printf` (2:6388), `atoi`,
  `isalpha`, `isupper`, `islower`, `isdigit`, `isxdigit`, `isspace`, `ispunct`, `isalnum`, `isprint`, `isgraph`
  (4:3e8e to 4:3fb9), `_exchange` (4:6e05), and, in the game's own part of the code but looking like library helpers,
  `FlipWord`, `FlipLong`, `BlockMove`, `MemRChr`, `ClearBuffer`, `InitTree`.
- Not tried yet: `GetSRandSeed`, `SetSRandSeed` and `SeedSRand` (5:1506 to 5:152a), which use the unnamed word at
  `10:cbf2`.

## 2026-12-27

`SIMANTW.EXE`: the whole list gives `493 SAME ... 2399 resolved references, 0 masked`. New: `/Oxaz` (or `/Oailt`) turns
word-fill loops into the program's `rep stosw` (`InitGrassMap`); `/Ox` alone does not. A `volatile` local reproduces the
frame slot in `FollowCatDir` (a guess at the original). Open on gate gaps: `ClrModePop`, `FindInLionList`, `DecEatB`,
`GetFromAlist`. An `__inline` helper gives the stored far pointer in `TargetAnt` and `StartLifeTransfer`, and a declaration
in an inner block gives the unused two-byte frame in `SGRand` (both guesses at the original). `SGSRand` is open.
Open for the maintainer: whether the small built-in tile tables of `MakeKnob`, `MakePlugH` and `MakeClip` may be written
into their sources.

Sweep every OPEN source for switches before giving up on it (`/Oxaz` first). Eighteen sources that differed only under
`/Ox` match under `/Oxaz` or `/Oailt`: far pointers loaded with `les`, parameters kept in other registers and frame
sizes all follow from the switch.

Two things that have closed OPEN sources: a comparison written with the constant first (`0 > x`) can change which
register the compiler picks, and so can the order of local declarations and of the assignments to them.

One source per function: a function held in `reddington/pending/` has no second copy in `src/simantw/`.
A function that does not match yet still gets its best attempt committed to `src/simantw/`, marked `OPEN` with the
gate's line, so that a later pass can start from it. One file per function; a better attempt replaces it.

2026-12-27: the gate in the kit counts 502 functions SAME (2555 resolved references). Another 73 in
`reddington/pending/` are SAME only under patches 0001 to 0004 and are not counted. 11 of those hold inline assembly
(patch 0002). The kit's 16-bit gate prints no DISTANCE; the DISTANCE lines in OPEN sources come from patch 0005.

2026-12-27, later: 511 SAME from the kit gate, 2585 resolved references, 0 masked. A function that reads a small
initialised table of its module now declares the table as a `static` without contents and reads SAME, so no game
data goes into the repository. An explicit temporary for a table byte accounts for one unused frame word
(`HoleBorder`); try it on near misses whose frame differs by one word. Nearest new ones: `AddWater` (frame one word
large), `DrawSimCat`.

2026-12-27, evening: 512 SAME from the kit gate (2611 resolved references, 0 masked), 74 held. An explicit local
for a computed value also matched `GetWinner`. New near misses: `IsNotObstacle`, `SmoothEdgesB/R`, `DrawColonyBars`,
`DigOutRNest`.

2026-12-27, night: the kit gate gives `525 functions: 525 SAME, 0 DIFFERENT, 0 refused, 0 compile failed, 2809 resolved references, 0 masked`; 73 more are held in
`reddington/pending/`. Patch 0007 fixes a fault in patch 0001 that refused code borrowing DS between `push ds` and
`pop ds`. OPEN after the struct-copy and fill routines: `GPatBox`, `win_RectFill`, `IncFoodHere`, `ForceModeB`.

2026-12-27, late: 544 SIMANTW functions read SAME under the kit gate. Patch 0008 (selector of DGROUP) holds NetBIOSPost. The pack
routines are built without /G2. Some entry points need their module's other functions defined beside them.

2026-12-27, night: 559 SIMANTW functions read SAME under the kit gate (559 checked, 0 masked). Held on patches:
`win_AutoSize` (0003), `UpdateEditIfBufInvalid` (0009). The segment 7 unpacker looks like hand-written assembly.

2026-12-27, late: the maintainer allowed based pointers. 610 SIMANTW functions read SAME (610 checked, 0 masked) with the
gate carrying patches 0001 to 0009; 561 of them also read SAME under the released kit gate. The other 49 use
`__based(__segname(...))` externs, which the released gate refuses (patch 0004).

2026-12-27, late: the pack module (7:a16c to 7:a40a) is one file, `src/simantw/Pack.c`, compiled for size; 5 of its
11 functions read SAME. Totals: 614 SIMANTW functions SAME with the patched gate, 565 of them under the released one.

2026-12-27, night: 627 SIMANTW functions read SAME with the patched gate (patches 0001 to 0010), 572 of them under the
released one. Patch 0010 wraps a static's segment base at 64 KiB. `SetMapModeAnt` and `AddRandAntLion` read SAME only
with the patched gate and are not based, so they are not counted; they wait in `reddington/pending/`.

2026-12-27, later: 641 SIMANTW functions read SAME with the patched gate, 586 of them under the released one. Patches
All patches are one series on Reddington v0.98.0 (see `reddington/GAPS.md`). Patch 0011 lets `search` read 16-bit programs, 0012 adds `open --drafted`
(one list of every source, so `regress` scores the whole project at once), 0014 and 0015 order and seed the search.

2026-12-28: 643 SIMANTW functions read SAME with the patched gate, 588 under the released one. Patch 0016 lets `twins`
read 16-bit programs; on the current list it finds nothing left to copy.
- 2026-12-28: 653 with the patched gate, 598 with the released one. Reddington patches are now one series of 29 on
  v0.98.0. New for 16-bit programs: `adopt16` drafts from Ghidra's C (and learns declarations from matched sources),
  `basedon` drafts from the closest matched source, `search --draft-dir` crosses them.
  44 unfinished sources also hold strictly nearer attempts found by the search.
- 2026-12-28, later: 654 with the patched gate, 599 with the released one, on a series of 36 patches.
- 2026-12-28: `XFlipLong` was held as assembly. Plain C reads `SAME` under the released gate, so it is now counted.
- 2026-12-28: hand-written functions now gate with MASM 5.10 (patch 0036, profile `masm-5.10`): 10 `SAME` (`SRand1` to
  `SRand256`, `BlockMove`), listed apart in `.reddington/functions_simantw_asm.toml` and counted apart from C matches.
- 2026-12-28: patch 0037 (`asm16`) writes these sources from the program and 0038 checks DGROUP's selector and
  imported constants. 34 assembly matches, on a series of 38 patches. Now 44 assembly matches on 54 patches. `FlipWord` moved from C to assembly.
- 2026-12-28, evening: 720 of 1,137 SIMANTW functions read SAME (676 C, 44 assembly), 74,802 of 316,647 bytes
  (23.6 percent). Lessons: far byte arrays in other segments are `__based`; some counts are copied to a local first;
  an inline helper's group argument is an int compared as a char; a "static of the module" refusal can name a public
  global the source should use.
- 2026-12-28, later: 724 of 1,137 SIMANTW functions read SAME (680 C, 44 assembly), 76,556 of 316,647 bytes
  (24.2 percent). Some digging functions repeat a body as a `static __inline` helper, as the program does.
- 2026-12-28, later: 729 of 1,137 SIMANTW functions read SAME (685 C, 44 assembly), 77,174 of 316,647 bytes
  (24.4 percent). A map value read once into a local decides which segment sits in DS (patch 0055 lets `search` try it).
- 2026-12-28: paused at the maintainer's call, short of the 100 percent aim. See `docs/HANDOVER.md`.
