// 1:0aa8 MATCH flags=/AM /G2 /Ox /Gs size=125
/* A bookmark of ten bytes; the member names are guesses. */
struct bookmark {
    int plane;
    int x;
    int u, v;
    int set;
};

extern struct bookmark __far bookMark[7];
extern void __far win_SetButtonBitmaps(int obj, int up, int down);
extern void __far win_SetObjSelectedState(int obj, int selected);

void __far ClearBookmarks(void)
{
    int i;

    for (i = 0; i < 7; i++) {
        bookMark[i].plane = -1;
        bookMark[i].x = 0;
        bookMark[i].u = 0;
        bookMark[i].v = 0;
        bookMark[i].set = 0;
        win_SetButtonBitmaps(0x2218 + i, 0x3899 + i, 0x3867 + i);
        win_SetObjSelectedState(0x2218 + i, 0);
        win_SetButtonBitmaps(0x2313 + i, 0x3899 + i, 0x3867 + i);
        win_SetObjSelectedState(0x2313 + i, 0);
    }
}
