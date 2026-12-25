// 2:3c9a MATCH flags=/AM /G2 /Ox /Gs size=104
// displayType is named by SIMANTW.SYM (the exe tests its low bit); the image header (two words, then the
// bits), the prototypes and the names are guesses. DoBitmap is the function at 2:332a and DoMonoBitmap the one at
// 2:364c.
struct pt {
    int x, y;
};

struct image {
    int width, height;
    char bits[1];
};

extern char displayType;
extern void __far DoBitmap(struct pt where, int width, int height, char __far *bits, int e);
extern void __far DoMonoBitmap(struct pt where, int width, int height, char __far *bits, int e);

void __far GPutPic(int x, int y, struct image __far *img, int e)
{
    struct pt where;

    where.x = x;
    where.y = y;
    if (!(displayType & 1))
        DoBitmap(where, img->width, img->height, img->bits, e);
    else
        DoMonoBitmap(where, img->width, img->height, img->bits, e);
}
