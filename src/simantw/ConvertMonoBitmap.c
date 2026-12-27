// 2:35d0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 132 bytes, the program 123: it keeps the source pointer in the frame and loads DS once for the loop. Tried locals for both pointers.
// DISTANCE order=17 size=9 slots=8 regs_local=4 regs_eval=0 bytes=104 (patch 0005)
extern void __far * __far __cdecl _fmemcpy(void __far *to, const void __far *from, unsigned count);

/* Copies rows of a one-bit picture into a bitmap, which has them bottom up and four bytes apart. */
void __far ConvertMonoBitmap(char __far *to, char __far *from, int rows, int width)
{
    int toRow = (width + 31) / 32 * 4;
    int fromRow = (width + 7) / 8;
    int i;
    char __far *source = from;
    char __far *dest;

    if (rows > 0) {
        dest = to + (rows - 1) * toRow;
        for (i = 0; i < rows; i++) {
            _fmemcpy(dest, source, fromRow);
            source += fromRow;
            dest -= toRow;
        }
    }
}
