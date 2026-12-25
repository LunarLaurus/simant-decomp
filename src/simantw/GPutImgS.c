// 2:3d8a MATCH flags=/AM /G2 /Ox /Gs size=39
// It builds a two-word struct from its first two words and passes it, with the far pointer to the bits and the
// other three words in another order, to DoMonoBitmap (2:364c), the one GPutImg also reaches. The names and types
// are guesses.
struct pt {
    int x, y;
};

extern void __far DoMonoBitmap(struct pt where, int width, int height, char __far *bits, int e);

void __far GPutImgS(int x, int y, char __far *bits, int width, int height, int e)
{
    struct pt where;

    where.x = x;
    where.y = y;
    DoMonoBitmap(where, width, height, bits, e);
}
