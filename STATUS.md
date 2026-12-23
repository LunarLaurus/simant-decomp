# Status

Keep this to one page.

## Count

Matched functions: 432, 7,959 bytes of at most 36,864 (21.59 percent).

Each one printed `SAME` from the Reddington x86 gate with Visual C++ 5.0 SP3 and `/O1`, with every call and
global resolved against the original and no byte masked. Count a function only on that line.

- The functions come from earlier matching work on SimAnt, imported and judged again here. That work steered
  call displacements with stub callees and zero padding arrays, and wrote some addresses as numbers. The
  import took all of that out: each call and global is now named after its address (`fn_00405a45`,
  `g_0040c41c`), and the gate checked every reference (638) against the original.
- 622 functions is Ghidra's count (`ghidra_functions.txt`, Ghidra 12.1.2). The C run-time library and the
  import thunks are not separated from the program's own code yet, so every function counts as the
  program's own.

## Next

1. Separate the C run-time library and the import thunks from the program's own code.
2. The one candidate of the earlier work that did not pass, and the 189 functions that nobody has written.
3. The 16-bit program `SIMANTW.EXE`, which holds the game logic, once a 16-bit gate exists. Ghidra finds
   1,366 functions in it (`ghidra_functions_simantw.txt`). Evidence so far points to Microsoft C 7.0
   (`/AM /G2 /Ox /Gs` reproduces five small functions), not yet proven.
