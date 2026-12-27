// 3:d40a MATCH flags=/AM /G2 /Ox /Gs size=105
#include "winapi.h"

struct rect {
    int left, top, right, bottom;
};

extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far AddSomeAnts(int color);
extern void __far AddFood(int amount, int where);
extern void __far GotoMyAnt(void);

void __far MapToYellowAnt(int __far *point)
{
    struct rect r;

    if (GetAsyncKeyState(0x11) & 0x8000) {
        if (GetAsyncKeyState(0x10) & 0x8000) {
            win_GetObjRect(0x110, &r);
            AddSomeAnts(point[4] < (r.right + r.left) / 2 ? 1 : 0);
        } else
            AddFood(150, 1);
    } else
        GotoMyAnt();
}
