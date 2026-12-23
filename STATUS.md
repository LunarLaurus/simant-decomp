# Status

Keep this to one page.

## Count

Matched functions: 431, 7,953 bytes of at most 36,864 (21.57 percent).

| part | functions | bytes | MATCH in a header line | of these `check.py` passes | figures |
|---|---|---|---|---|---|
| All code below the run-time library (main line) | 622 | 36,864 | 431, 7,953 bytes (21.57 percent) | not recorded | reproduced |
| The program's own code | 610 | 29,360 | 431, 7,953 bytes (27.09 percent) | not recorded | contributor-claimed |
| of the program's own code: inline functions and those that the compiler writes | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| Microsoft's MFC library | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| The compiler's run-time library | 0 | 0 | 0, 0 bytes | not recorded | contributor-claimed |
| Import thunks | 13 | 78 | 0, 0 bytes | not recorded | contributor-claimed |

The parts come from `tables/functions.csv`, written by `reddington-x86gate map`. `tables/candidates.csv`
holds 314 more that only pointers or gaps suggest, most of them small blocks that look like exception
filters and handlers of the functions around them; they are not counted. The run-time library is not
separated yet.

Each one printed `SAME` from the Reddington x86 gate with Visual C++ 5.0 SP3 and `/O1`, with every call and
global resolved against the original and no byte masked. Count a function only on that line.

- The functions come from earlier matching work on SimAnt, imported and judged again here. That work steered
  call displacements with stub callees and zero padding arrays, and wrote some addresses as numbers. The
  import did not take all of that out, as was first written here. Counted on 2026-12-23: 305 sources still
  define an empty `entry()`, 312 objects hold stub bodies beside the function, 153 sources hold padding arrays
  and 152 write addresses as numbers (`((C*)4250300)`). Number literals compile to the same bytes, so the gate
  compared them as bytes, not as resolved references. Removing all of it is the next job (see below).
- An import thunk the earlier work had written as C (0x004011b6, `jmp` to `MSVCRT.dll!_initterm`) was
  removed: the linker writes it, so it is not the program's code.
- 622 functions is Ghidra's count (`ghidra_functions.txt`, Ghidra 12.1.2). The C run-time library and the
  import thunks are not separated from the program's own code yet, so every function counts as the
  program's own.

## Next

1. Take the rest of the earlier work's layout shaping out of the 431 sources (empty `entry()`, stub bodies,
   padding arrays, addresses as numbers), one function per file, and generate the list with the scaffold's
   `tools/function_list.py`. Each file is judged by the gate again.
2. Separate the C run-time library and the import thunks from the program's own code.
3. The one candidate of the earlier work that did not pass, and the 189 functions that nobody has written.
4. More of `SIMANTW.EXE`, smallest functions first (see below).

## SIMANTW.EXE (16-bit)

Matched functions: 125, 1,985 bytes of at most 334,099 in its seven code segments (0.59 percent; the C run-time
library, segment 4, `_TEXT` in `SIMANTW.SYM`, is not separated yet). 40 of the 125 are empty functions.
`KillSpider` needs the Reddington gate fix that compares each data item alone (Reddington PR 59, merged). Each is `SAME`
in the Reddington gate's 16-bit mode with `--compiler msc-7.0` (Microsoft C/C++ 7.0 run as C7-R,
`/AM /G2 /Ox /Gs`), every global and call resolved through `SIMANTW.SYM`, nothing masked. `SIMANTW.SYM`
names 1,313 functions; Ghidra finds 1,366.

- Calls to Windows (`USER`, `KERNEL`, `GDI` by ordinal) cannot be matched yet: the gate needs the names of those
  ordinals, from a Windows 3.1 SDK import library (`LIBW.LIB`), which this repository does not have.
- `UnpackSetBuf` (7:a79a) and `invert` (7:f846) look hand-written in assembly (`les`/`mov es` stores, `pop bp`
  without `leave`, `stosb` and `loop`), which C 7.0 does not produce at these switches.
- Open, first difference: `DialogAbortAll` (1:9ce6) fills `depth+1` words with `rep stosw`; `memset` gives
  `rep stosb` and loops give no string instruction. `SGRand` (5:14a4) keeps the second draw in `di`, where
  `SGIRand`'s form keeps it in `ax`. `IsSamePlane`, `IsNotBarrier` and `IsLessThanHole` differ in whether the
  argument is held in a register. `PlacePillTile` and `PillGetLife` swap `si` and `di`.
