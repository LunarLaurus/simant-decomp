// 3:bf9c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 211 (3:c06f): _GRectFill is at 2:0f98, the program calls offset 06c4
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=2 size=0 slots=1 regs_local=0 regs_eval=0 bytes=178 (patch 0005)
#include "winapi.h"
extern unsigned char __far YMapPopB[][16];
extern unsigned char __far YMapPopR[][16];
extern RECT __far mapTileRect;
extern int __far ConvColor(int color);
extern void __far GRectFill(RECT __far *rect, int color);
extern void __far myServiceSong(void);

int DrawColonyBars(void)
{
    RECT r;
    int v0;
    int row;
    int height;
    int left;
    int v1 = 0;

    0, left = 0xa8;
    if (left < 504) {
        do {
            for (row = 0; row < 16; row++) {
                if ((height = (YMapPopB[v1][row] + 3) >> 2) > 0) {
                    r.bottom = mapTileRect.top + row * 10 + 0x47;
                    r.left = mapTileRect.left - row * 10 + left;
                    r.top = r.bottom - height;
                    r.right = r.left + 9;
                    GRectFill(&r, ConvColor(15));
                }
                if ((v0 = (*(YMapPopR[v1] + row) + 3) >> 2) > 0) {
                    r.bottom = mapTileRect.top + row * 10 + 0x47;
                    r.left = mapTileRect.left - row * 10 + left + 0xc;
                    r.top = r.bottom - v0;
                    r.right = r.left + 9;
                    GRectFill(&r, ConvColor(3) | 0x20);
                }
            }
            v1++, left += 0x1c;
        } while (left < 0x1f8);
    }
}
