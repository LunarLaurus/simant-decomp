# Status

Keep this to one page.

The game is `SIMANTW.EXE` (see its section below). `SIMANT.EXE`, counted first here, is Macromedia's Director 7
projector, the launcher the game was shipped with, not Maxis code; the progress page will show it as a third party's
module, apart from the game's total.

## Count

Matched functions: 514, 9,821 bytes of at most 36,267 (27.08 percent).

| part | functions | bytes | MATCH in a header line | of these `check.py` passes | figures |
|---|---|---|---|---|---|
| All code below the run-time library (main line) | 605 | 36,267 | 514, 9,821 bytes (27.08 percent) | not recorded | contributor-claimed |
| The program's own code | 605 | 28,841 | 514, 9,821 bytes (34.05 percent) | not recorded | contributor-claimed |
| of the program's own code: inline functions and those that the compiler writes | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| Microsoft's MFC library | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| The compiler's run-time library | 5 | 519 | 0, 0 bytes | not recorded | contributor-claimed |
| Import thunks | 13 | 78 | 0, 0 bytes | not recorded | contributor-claimed |

The parts come from `tables/functions.csv`, written by `reddington-x86gate map`. `tables/candidates.csv`
holds 314 more that only pointers or gaps suggest, most of them small blocks that look like exception
filters and handlers of the functions around them; they are not counted. The run-time library's five functions
(`_WinMainCRTStartup`, `__setdefaultprecision`, `__setargv`, `__onexit`, `_atexit`) come from
`tables/rtl_symbols.csv`, which `tools/rtl_symbols.py` writes by comparing the static objects of Visual C++ 5.0 SP3's
`msvcrt.lib` with the program (`map --rtl tables/rtl_symbols.csv`). The rest of the C library is `MSVCRT.DLL`.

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

- 18 more were matched on 2026-12-25 with a recompiled Visual C++ 5.0 SP3 on a LAN host: `514 SAME ... 1038 resolved
  references, 0 masked`. Those 18 need `/G6` beside `/O1` (the header says `flags=/O1 /G6`): with `/O1` alone the
  compiler places `push esi` and the first loads in a different order. Three more are OPEN with their first
  difference in the file (`0x0040302d`, `0x00406ac7`, `0x0040680b`).

## Next

1. The one candidate of the earlier work that did not pass, and the 106 functions that nobody has written. 64 small
   ones are written: wrappers that call through the function tables `g_0040d99c` and `g_0040d9a4`
   (`src/proc_tables.h`), two getters, two setters and two empty functions, and `fn_00404395`, which calls
   `SetWindowPos` through the import table (the gate resolves `__imp_` names since Reddington PR 63); the gate gives
   `496 SAME ... 1005 resolved references, 0 masked`. Three more are OPEN with their first difference (now `0x0040302d`, `0x00406ac7`, `0x0040680b`).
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

Matched functions: 218, 4,931 bytes of its own 316,647 (1.56 percent). `DrawYard`, `UpdateYard` (3:aea4, 3:aedc, the
same code twice) and `GetDis` (5:1122, the squared distance by `__aFulmul`) came last (`218 SAME ... 314 resolved
references, 0 masked`). Before them: `win_DrawObjectNum`, `win_PrintTextInObj` and
`GCloseFonts` (7:bb64, 7:c088, 2:1768; `GCloseFonts` calls `RemoveFontResource`, GDI.136, with the string "fontres.fon",
whose 12 bytes the gate compared) are the newest (`215 SAME ... 300 resolved references, 0 masked`).
`snd_IsSongDone` (2:7ebe) is OPEN: it reads four unnamed words of segment 9 through one segment word, and neither
separate statics nor a static struct reproduce the layout. `SetMenuItemState`, `SetMenuOptionState` and
`SetMenuOptionText` (2:4c36, 2:4c6c, 2:4c9e; `CheckMenuItem` USER.154 and `ModifyMenu` USER.414 added to `winapi.h`)
went in last (`212 SAME ... 287 resolved references, 0 masked`); their sixteen menu handles at `9:7262` are a `static
far` of the module, which the gate reports as the module's own data. Before them: `GRectInv`, `GRectFill`, `mem_LockLevel`,
`ms_Delay` and `GPutImg` (2:0eb2, 2:0f98, 2:5492, 2:462e, 2:3d02) were added after (`209 SAME ... 281 resolved
references, 0 masked`); `WaitHundredths` (2:49e4) is OPEN: the exe adds the widened product into `dx:ax`, the compiler
into the tick count's `cx:bx`. The four `JamScent` functions (6:94b6, 6:94f6,
6:9536, 6:9576; `BT` is far, the others near) were added after (`204 SAME ... 275 resolved references, 0 masked`).
`KillTailB` and `KillTailR` (6:42b0, 6:6762) are OPEN: the exe loads the segment of three arrays of segment 8 once, the
compiler once per `extern __far` array. The four `ColonySmell` decay loops over the
pheromone maps (`BN`, `RN`, `BT`, `RT`, 6:92aa to 6:9344; two-dimensional `PherMap..[64][32]`, `__near`) gave `200 SAME
... 263 resolved references, 0 masked`; `IsThisPebble` (5:5f32) is OPEN, the exe ending its second test with `jle` to a
shared `mov ax, 1` where the compiler jumps to the first test and pads. Before them: `win_IsWinOpen`, `win_IsWinZoomed`,
`win_IsCursorInObj` and `IsThisFood` were added after (`196 SAME ... 255 resolved references, 0 masked`;
`winapi.h` gained `IsWindowVisible` and `IsZoomed`); `win_SortRect` (7:e3ae) is OPEN, the exe loading `left` straight
into `cx` where the compiler goes through `ax`. `win_SetObjSelectableState`,
`win_SetObjAutoToggleState`, `win_SetObjSelFlashState` and `win_IsObjSelected` (7:e9c4, 7:ea5e, 7:eafa, 7:f70a) match
with the object's flag word written as a bit-field: assigning a bit-field from a variable gives the exe's
xor-and-xor sequence. Eight more of 2026-12-25 gave `188 SAME ... 235 resolved references, 0 masked`: the six `win_MakeObj...` flag setters (7:ea02 to 7:eb68, each locks the window,
sets or clears one flag byte of `win_ObjAddr(obj)` and unlocks), `ConvColor` and `GPutImgS` (which builds a two-word
struct from its first two arguments, as the exe does). Six more (`ClearListB`,
`ClearListR`, `OverlayOutsideTiles`, `OverlayInsideTiles`, `ButtonHeldInit`, `win_DrawInfoWindow`) store into segment 9
and gave `180 SAME ... 214 resolved references, 0 masked`: `extern int __far Name;` makes the compiler read the
segment from a word of `DGROUP` (`mov es, [word]`), as the exe does. Words that `SIMANTW.SYM` does not name are
`static ... __far` in the module; the gate resolves them as the module's own data and says so ("references to the
module's own uninitialised data"), which is a weaker check than a named global. The twelve before them (`MaAlloc`,
`MaFree`, `MaReAlloc`, `MaFreeHandle`, `MaReAllocHandle`, `MaLock`, `MaUnlock`, `_font_FontHeight`, `_font_LineHeight`,
`win_RectVOutline`, `win_RectHOutline`, `myBeginSoundReverse`) gave `174 SAME ... 202 resolved references, 0 masked` with a
recompiled C 7.0 on a LAN host. `.reddington/functions_simantw.toml` has no generator, so they were added by hand.
`win_RectVOutline` and `win_RectHOutline` reach the exe's bytes only when the stack byte of edge flags is changed through
a pointer to it (a guess at the original form). `win_RectFillOutline` (7:b676) is OPEN: the exe keeps `left` in `si` and
loads `top` through `ax`; the compiler loads both at entry, with `si` and `di` the other way round. `SRand1` to
`SRand256` (5:158a to 5:16ae) use the unnamed word at `10:cbf2`; a module `static` gave `DIFFERENT byte 22 (5:15c4): the
module's _BSS starts at 10:8bfe by one use and 8900 by another`. Its seven code segments hold 334,099 bytes;
the C run-time library is 17,452 of them, `4:0000` to `4:442c` at the start of segment 4 (`_TEXT`), where
`SIMANTW.SYM` names the library's functions. The rest of segment 4 is the game's own (tile, scroll and window routines,
`_CheatKeys`, its NetBIOS and memory wrappers). The range is in `.reddington/modules.toml`; it rests on the names,
so it is contributor-claimed. 40 of the 162 are empty functions.
`KillSpider` needs the Reddington gate fix that compares each data item alone (Reddington PR 59, merged). Each is `SAME`
in the Reddington gate's 16-bit mode with `--compiler msc-7.0` (Microsoft C/C++ 7.0 run as C7-R,
`/AM /G2 /Ox /Gs`), every global and call resolved through `SIMANTW.SYM`, nothing masked. `SIMANTW.SYM`
names 1,313 functions; Ghidra finds 1,366.

- Calls to Windows (`USER`, `KERNEL`, `GDI` by ordinal) resolve through `--import-lib LIBW.LIB` (Reddington PR 62,
  merged): 30 functions that call Windows are `SAME`, each call checked against its module and ordinal. The Windows
  declarations are in `src/simantw/winapi.h`.
- C7-R gave every compile one fixed process id, from which the passes name their temporary files, so two compiles at
  once hung. Its builds since 2026-12-23 give each compile its own: with one, the 155 give `155 SAME` at `--jobs 1` and
  at `--jobs 2`. One `--jobs 2` run had three gate errors: the gate's scan of the tree met another job's scratch
  folder as it was removed. Reddington PR 73 (v0.24.1) fixed that; since then the 162 give `162 SAME` at `--jobs 2`
  with no `ERROR`. A run that shows `ERROR` is still repeated, never counted.
- `UnpackSetBuf` (7:a79a) and `invert` (7:f846) look hand-written in assembly (`les`/`mov es` stores, `pop bp`
  without `leave`, `stosb` and `loop`), which C 7.0 does not produce at these switches.
- Open, first difference: `DialogAbortAll` (1:9ce6) fills `depth+1` words with `rep stosw`; `memset` gives
  `rep stosb` and loops give no string instruction. `SGRand` (5:14a4) keeps the second draw in `di`, where
  `SGIRand`'s form keeps it in `ax`. `IsSamePlane`, `IsNotBarrier` and `IsLessThanHole` differ in whether the
  argument is held in a register. `PlacePillTile` and `PillGetLife` swap `si` and `di`. `UnpackFileClose` (7:a84c,
  `close(unpackHandle)`) drops the argument with `pop ax`: `/Ox` gives `add sp, 2`, `/Os` the right size but
  `pop bx`, and a `void` prototype of `close` does not change it.
- Not tried yet: `GetSRandSeed`, `SetSRandSeed` and `SeedSRand` (5:1506 to 5:152a) use a word at `10:cbf2`, after
  `_edata`, which `SIMANTW.SYM` does not name. `InitGrassMap` (7:2096) clears three words of `GrassMap` and fills nine
  with -1 by `rep stosw`; loops, `_fmemset` and a struct copy gave loops, `rep stosb` and `rep movsw`.
