// 2:3d8a MATCH flags=/AM /G2 /Ox /Gs size=39
// It builds a two-word struct from its first two words and passes it, with the other five in another order, to
// DoMonoBitmap (2:364c). The names and types are guesses.
struct pt {
    int x, y;
};

extern void __far DoMonoBitmap(struct pt where, int c, int d, int a, int b, int e);

void __far GPutImgS(int x, int y, int a, int b, int c, int d, int e)
{
    struct pt where;

    where.x = x;
    where.y = y;
    DoMonoBitmap(where, c, d, a, b, e);
}
