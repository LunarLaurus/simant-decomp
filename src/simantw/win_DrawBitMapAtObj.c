// 7:be30 MATCH flags=/AM /G2 /Ox /Gs size=64
/* The part of a window object read here; names other than what the calls show are guesses. */
struct object {
    int x, y;
    // STAND-IN: char[0x20], members between the position and the flags are unknown
    char f04[0x20];
    char flags;
};

extern char monoPat;
extern int _foreColor;
extern int __far win_DrawBitMap(int x, int y, int bitmap);
extern void __far GRectFill(struct object __far *r, int pattern);

void __far win_DrawBitMapAtObj(struct object __far *object, int bitmap)
{
    if (object->flags & 1) {
        if (!win_DrawBitMap(object->x, object->y, bitmap))
            GRectFill(object, monoPat | _foreColor);
    }
}
