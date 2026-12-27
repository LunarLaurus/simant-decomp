// 7:b54a MATCH flags=/AM /G2 /Oxaz /Gs size=264
// Fills a rectangle with the window's fill pattern, inside its ribbon bar's frame when there is one. Parameter,
// variable and field names are guesses.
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
