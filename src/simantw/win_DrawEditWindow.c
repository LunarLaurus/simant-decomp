// 3:14f0 MATCH flags=/AM /G2 /Ox /Ow /Gs size=195
// Redraws the edit window from its off-screen picture.
#include "winapi.h"

extern HANDLE editBuf;
extern HANDLE updateRgn;
extern RECT __far editTileRect;
extern unsigned char displayType;
extern int editWidth, editHeight;
extern int tileWidth, tileHeight;
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern void __far DoFastBitmap(int x, int y, int width, int height, unsigned char __far *bits, int mode);
extern void __far DoFastMonoBitmap(int x, int y, int width, int height, unsigned char __far *bits);
extern void __far DrawEditGraphs(void);
extern void __far win_GetObjRect(int obj, RECT __far *r);

void __far win_DrawEditWindow(int draw)
{
    if (draw & 2) {
        RECT r;

        if (editBuf && (!updateRgn || RectInRegion(updateRgn, &editTileRect))) {
            unsigned char __far *bits = mem_Lock(editBuf);
            POINT at;

            at.x = editTileRect.left;
            at.y = editTileRect.top;
            if (!(displayType & 1))
                DoFastBitmap(at.x, at.y, tileWidth * editWidth, tileHeight * editHeight, bits, 0);
            else
                DoFastMonoBitmap(at.x, at.y, tileWidth * editWidth, tileHeight * editHeight, bits);
            mem_Unlock(editBuf);
        }
        DrawEditGraphs();
        win_GetObjRect(7, &r);
    }
}
