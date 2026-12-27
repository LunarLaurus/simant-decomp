// 1:280e MATCH flags=/AM /G2 /Ox /Gs size=113
#include "winapi.h"

extern HANDLE __far __pascal LoadCursor(HANDLE instance, const char __far *name);
extern HANDLE hInst;
extern HANDLE magCursor, rockCursor, digCursor, antCursor, foodCursor, dropCursor, sprayCursor;

void __far LoadFancyCursor(void)
{
    magCursor = LoadCursor(hInst, "MagCursor");
    rockCursor = LoadCursor(hInst, "RockCursor");
    digCursor = LoadCursor(hInst, "DigCursor");
    antCursor = LoadCursor(hInst, "AntCursor");
    foodCursor = LoadCursor(hInst, "FoodCursor");
    dropCursor = LoadCursor(hInst, "DropCursor");
    sprayCursor = LoadCursor(hInst, "SprayCursor");
}
