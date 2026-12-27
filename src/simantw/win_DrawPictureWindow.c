// 1:61f6 MATCH flags=/AM /G2 /Ox /Ow /Gs size=198
// The picture window: a bitmap with lines of text under it. The names of the statics are guesses.
#include "winapi.h"

struct point { int x, y; };
struct rect { int left, top, right, bottom; };

static char __far * __far *lines = 0;
static int lineCount = 0;
static HANDLE picture = 0;

extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far gr_BitMapSize(struct point __far *size, HANDLE bitmap);
extern void __far win_DrawBitMap(int x, int y, HANDLE bitmap);
extern void __far font_SetFont(int font);
extern int __far font_FontHeight(void);
extern void __far win_SetColorFromObjNum(int obj);
extern void __far gr_CenterStrInRect(struct rect __far *r, char __far *string);

void __far win_DrawPictureWindow(int draw)
{
    struct rect r;
    struct point size;
    int height, i;

    if (draw & 2) {
        win_GetObjRect(0x1e00, &r);
        if (!picture)
            r.top += 2;
        else {
            gr_BitMapSize(&size, picture);
            win_DrawBitMap((r.right - size.x + r.left) / 2, r.top, picture);
            r.top += size.y + 2;
        }
        font_SetFont(4);
        height = font_FontHeight();
        win_SetColorFromObjNum(0x1e01);
        for (i = 0; i < lineCount; i++) {
            r.bottom = r.top + height;
            gr_CenterStrInRect(&r, lines[i]);
            r.top += height;
        }
    }
}
