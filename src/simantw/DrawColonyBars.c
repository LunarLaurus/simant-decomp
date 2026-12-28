// 3:bf9c OPEN flags=/AM /G2 /Ox /Gs
// Draws the black and red population bars of each yard patch. Local names are guesses.
// OPEN: DIFFERENT byte 1 (3:bf9d): differs: 0e, the program has 10
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=4 size=0 slots=8 regs_local=0 regs_eval=0 bytes=15 (patch 0005)
#include "winapi.h"
extern unsigned char __far YMapPopB[][16];
extern unsigned char __far YMapPopR[][16];
extern RECT __far mapTileRect;
extern int __far ConvColor(int color);
extern void __far GRectFill(RECT __far *rect, int color);
extern void __far myServiceSong(void);

void DrawColonyBars(void)
{
    int v0;
    int row;
    int col;
    int height;
    int left;
    RECT r;

    for (col = 0, left = 0xa8; left < 0x1f8; col++, left += 0x1c) {
        for (row = 0; row < 16; row++) {
            if ((height = (YMapPopB[col][row] + 3) >> 2) > 0) {
                r.bottom = mapTileRect.top + row * 10 + 0x47;
                r.left = mapTileRect.left - row * 10 + left;
                r.top = r.bottom - height;
                r.right = r.left + 9;
                GRectFill(&r, ConvColor(15));
            }
            if ((v0 = (YMapPopR[col][row] + 3) >> 2) > 0) {
                r.bottom = mapTileRect.top + row * 10 + 0x47;
                r.left = mapTileRect.left - row * 10 + left + 0xc;
                r.top = r.bottom - v0;
                r.right = r.left + 9;
                GRectFill(&r, ConvColor(3) | 0x20);
            }
        }
        myServiceSong();
    }
}
