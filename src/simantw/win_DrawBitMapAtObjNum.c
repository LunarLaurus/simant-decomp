// 7:be70 MATCH flags=/AM /G2 /Ox /Gs size=98
/* The part of a window object read here; names other than what the calls show are guesses. */
struct object {
    int x, y;
    // STAND-IN: char[0x20], members between the position and the flags are unknown
    char f04[0x20];
    char flags;
};

extern char monoPat;
extern int _foreColor;
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern struct object __far * __far win_ObjAddr(int win);
extern int __far win_DrawBitMap(int x, int y, int bitmap);
extern void __far GRectFill(struct object __far *r, int pattern);

void __far win_DrawBitMapAtObjNum(int num, int bitmap)
{
    struct object __far *object;

    win_LockWin(num);
    object = win_ObjAddr(num);
    if (object->flags & 1) {
        if (!win_DrawBitMap(object->x, object->y, bitmap))
            GRectFill(object, monoPat | _foreColor);
    }
    win_UnlockWin(num);
}
