// 2:35d0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ConvertMonoBitmap" is 130 bytes, declared 123
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=11 size=7 slots=1 regs_local=4 regs_eval=0 bytes=80 (patch 0005)
extern void __far *__far __cdecl _fmemcpy(void __far *to, const void __far *from, unsigned count);

void ConvertMonoBitmap(char __far *to, char __far *from, int rows, int width)
{
    char __far *v1;
    int v0;
    int toRow = (width + 31) / 32 * 4;
    int fromRow = (width + 7) / 8;
    int i;
    char __far *source = from;

    if (rows >= 1) {
        v1 = to + (rows - v0) * toRow;
        for (v0 = 1, i = 0; i < rows; source += fromRow, (i += 1, v1 -= toRow)) {
            _fmemcpy(v1, source, fromRow);
        }
    }
}
