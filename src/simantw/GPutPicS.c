// 2:3d3c MATCH flags=/AM /G2 /Ox /Gs size=78
// displayType is named by SIMANTW.SYM (the exe tests its low bit); the prototypes and the names are
// guesses. It is GPutImgS with the DoBitmap choice of GPutPic.
struct pt {
    int x, y;
};

extern char displayType;
extern void __far DoBitmap(struct pt where, int width, int height, char __far *bits, int e);
extern void __far DoMonoBitmap(struct pt where, int width, int height, char __far *bits, int e);

void __far GPutPicS(int x, int y, char __far *bits, int width, int height, int e)
{
    struct pt where;

    where.x = x;
    where.y = y;
    if (!(displayType & 1))
        DoBitmap(where, width, height, bits, e);
    else
        DoMonoBitmap(where, width, height, bits, e);
}
