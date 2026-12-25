// 2:3d02 MATCH flags=/AM /G2 /Ox /Gs size=57
// The image header (two words, then the bits) and the names are guesses; the call
// is DoMonoBitmap (2:364c), the one GPutImgS also reaches.
struct pt {
    int x, y;
};

struct image {
    int width, height;
    char bits[1];
};

extern void __far DoMonoBitmap(struct pt where, int width, int height, char __far *bits, int e);

void __far GPutImg(int x, int y, struct image __far *img, int e)
{
    struct pt where;

    where.x = x;
    where.y = y;
    DoMonoBitmap(where, img->width, img->height, img->bits, e);
}
