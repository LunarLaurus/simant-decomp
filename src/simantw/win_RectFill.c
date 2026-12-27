// 7:b54a OPEN flags=/AM /G2 /Ox /Gs
// Fills a rectangle with the window's fill pattern, inside its ribbon bar's frame when there is one. Parameter,
// variable and field names are guesses.
// OPEN: size differs: the object's function "_win_RectFill" is 262 bytes, declared 264
// the program keeps the pattern pointer in SI for the test and copies it to BX
// DISTANCE order=5 size=2 slots=0 regs_local=3 regs_eval=0 bytes=202 (patch 0005)
extern char displayType;
extern int __far ribbonBarHeight;
extern void __far GPatBox(int left, int top, int right, int bottom, int pattern);
extern void __far GSetAttrib(int first, int second, int mode);
static signed char __far *fill;

void __far win_RectFill(int __far *r)
{
    if (fill[2] != fill[3] && !(displayType & 1)) {
        GSetAttrib(fill[3] * 0x101, fill[2] * 0x101, fill[0] * 0x101);
        if (ribbonBarHeight)
            GPatBox(r[0], r[1], r[2] - 1, r[3] - 1, 0);
        else
            GPatBox(r[0], r[1], r[2], r[3], 0);
        GSetAttrib(fill[0] * 0x101, fill[2] * 0x101, fill[0] * 0x101);
    } else {
        if (ribbonBarHeight)
            GPatBox(r[0], r[1], r[2] - 1, r[3] - 1, fill[2] * 0x101);
        else
            GPatBox(r[0], r[1], r[2], r[3], fill[2] * 0x101);
    }
}
