// 1:c656 MATCH flags=/AM /G2 /Ox /Ow /Gs size=216
#include "winapi.h"

struct point { int x, y; };
struct rect { struct point at, end; };
/* A bitmap resource: its size and then its pixels. The member names are guesses. */
struct bitmap { int width, height; unsigned char bits[1]; };

extern int __far casteAnimHandle;
extern HANDLE casteBitmap;
extern int modeSet[];
extern unsigned char displayType;
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern void __far clip_SetWin(int win);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far DoFastBitmap(int x, int y, int width, int height, unsigned char __far *bits, int mode);
extern void __far DoFastMonoBitmap(int x, int y, int width, int height, unsigned char __far *bits);
extern void __far DrawControlLevels(int object, int first, int value);

void __far win_DrawCasteWindow(int draw)
{
    if ((draw & 1) && !casteAnimHandle)
        clip_SetWin(0x1300);
    if ((draw & 1) && casteBitmap) {
        struct bitmap __far *bitmap = mem_Lock(casteBitmap);
        struct rect r;
        struct point at;

        win_GetObjRect(0x1302, &r);
        at.x = r.at.x;
        at.y = r.at.y;
        if (!(displayType & 1))
            DoFastBitmap(at.x, at.y, bitmap->width, bitmap->height, bitmap->bits, 0);
        else
            DoFastMonoBitmap(at.x, at.y, bitmap->width, bitmap->height, bitmap->bits);
        mem_Unlock(casteBitmap);
    }
    if (draw & 2)
        DrawControlLevels(0x1300, 0, modeSet[10]);
}
