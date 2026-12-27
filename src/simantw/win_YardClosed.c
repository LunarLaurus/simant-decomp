// 1:9420 MATCH flags=/AM /G2 /Ox /Gs size=131
/* mapTileRect is used here by its first corner only; the point type is a guess. */
struct point {
    int x, y;
};

extern int __far yardAnimHandle[7];
extern struct point __far mapTileRect;
extern void __far clip_Push(void);
extern void __far clip_Pop(void);
extern void __far clip_SetWin(int win);
extern void __far hanim_RemoveAllAnimObjects(int handle);
extern void __far hanim_RenderAnimSet(int handle, int win, struct point at, int x, int y, int width, int height);
extern void __far hanim_RemoveAnimSet(int handle);

static __inline void Close(int __far *set, int x, int y, int redraw)
{
    if (*set) {
        clip_Push();
        clip_SetWin(0x1900);
        hanim_RemoveAllAnimObjects(*set);
        if (redraw)
            hanim_RenderAnimSet(*set, 0x1900, mapTileRect, x, y, 0x200, 0xe2);
        hanim_RemoveAnimSet(*set);
        clip_Pop();
        *set = 0;
    }
}

void __far win_YardClosed(int x, int y, int redraw)
{
    Close((int __far *)yardAnimHandle, x, y, redraw);
}
