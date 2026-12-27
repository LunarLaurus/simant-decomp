// 3:bf9c OPEN flags=/AM /G2 /Ox /Gs
// Draws the black and red population bars of each yard patch. Local names are guesses.
// OPEN: size differs: the object's function "_DrawColonyBars" is 252 bytes, declared 253
// The frame is two bytes larger in the program and the rect is filled in another order. Tried: local, loop and expression orders.
// DISTANCE order=23 size=1 slots=18 regs_local=0 regs_eval=10 bytes=165 (patch 0005)
#include "winapi.h"

extern unsigned char __far YMapPopB[][16];
extern unsigned char __far YMapPopR[][16];
extern RECT __far mapTileRect;
extern int __far ConvColor(int color);
extern void __far GRectFill(RECT __far *rect, int color);
extern void __far myServiceSong(void);

void __far DrawColonyBars(void)
{
    RECT r;
    int col, row, left, height;

    for (col = 0, left = 0xa8; left < 0x1f8; col++, left += 0x1c) {
        for (row = 0; row < 16; row++) {
            height = (YMapPopB[col][row] + 3) >> 2;
            if (height > 0) {
                r.left = mapTileRect.left - row * 10 + left;
                r.bottom = mapTileRect.top + row * 10 + 0x47;
                r.top = r.bottom - height;
                r.right = r.left + 9;
                GRectFill(&r, ConvColor(15));
            }
            height = (YMapPopR[col][row] + 3) >> 2;
            if (height > 0) {
                r.left = mapTileRect.left - row * 10 + left + 0xc;
                r.bottom = mapTileRect.top + row * 10 + 0x47;
                r.top = r.bottom - height;
                r.right = r.left + 9;
                GRectFill(&r, ConvColor(3) | 0x20);
            }
        }
        myServiceSong();
    }
}
