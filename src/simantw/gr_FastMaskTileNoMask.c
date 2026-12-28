// 2:460a MATCH flags=/AM /G2 /Ox /Gs size=36
// Draw one 16 by 16 masked tile. The point type and the names inside are guesses.
struct pt { int x, y; };
extern void __far DoFastBitmap(struct pt where, int width, int height, char __far *bits, int mode);

void __far gr_FastMaskTileNoMask(int x, int y, char __far *bits)
{
    struct pt where;

    where.x = x;
    where.y = y;
    DoFastBitmap(where, 16, 16, bits, 0);
}
