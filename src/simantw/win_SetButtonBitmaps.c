// 7:f5ac MATCH flags=/AM /G2 /Ox /Gs size=82
extern void __far __cdecl Punt(char __far *message, ...);
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);

/* A window object; type 13 is a button drawn from two bitmaps. Field names are guesses. */
struct obj {
    // STAND-IN: char[0x21], the record up to the type byte is unknown
    char f00[0x21];
    char type;
    // STAND-IN: char[6], members between the type and the bitmaps are unknown
    char f22[6];
    int up, down;
};

extern struct obj __far * __far win_ObjAddr(int obj);

void __far win_SetButtonBitmaps(int obj, int up, int down)
{
    struct obj __far *o;

    win_LockWin(obj);
    o = win_ObjAddr(obj);
    if (o->type != 13)
        Punt("Attempt to set bitmaps on non-bm-button");
    o->up = up;
    o->down = down;
    win_UnlockWin(obj);
}
