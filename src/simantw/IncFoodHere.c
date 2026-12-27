// 3:7f3a OPEN flags=/AM /G2 /Ox /Gs
// Adds a bit of food to the clicked square, or takes one away with the control key down. Parameter, helper and
// local names are guesses.
// OPEN: byte 200 (3:8002): differs: 8d, the program has 89
// the program stores food to tile and then increments it in memory; tile = food; tile++ compiles to lea
// DISTANCE order=4 size=0 slots=1 regs_local=1 regs_eval=0 bytes=4 (patch 0005)
#include "winapi.h"

extern int MapPlane;
extern int __far FoodA;
extern int __far FoodB;
extern int __far FoodR;
extern int __far GetMap(int plane, int x, int y);
extern void __far SetMap(int plane, int x, int y, int tile);
extern int __far SRand1(int range);

static __inline int FoodBase(int plane)
{
    if (plane == 1 || plane == 0)
        return 0x48;
    return 0x10;
}

int __far IncFoodHere(int x, int y)
{
    int food, base, tile;

    base = FoodBase(MapPlane);
    food = GetMap(MapPlane, x, y);
    if (GetAsyncKeyState(0x11) & 0x8000) {
        if (base > food)
            return 0;
        if (base + 3 < food)
            return 0;
        tile = SRand1(8);
        if (MapPlane == 1 || MapPlane == 0)
            if (FoodA > 0)
                FoodA--;
            else if (MapPlane == 2) {
                if (FoodB > 0)
                    FoodB--;
            } else if (FoodR > 0)
                FoodR--;
    } else {
        if (base + 2 < food)
            return 0;
        if (base > food) {
            tile = food;
            if (food < 0x18)
                tile = base;
        } else {
            tile = food;
            tile++;
        }
        if (MapPlane == 1 || MapPlane == 0)
            FoodA++;
        else if (MapPlane == 2)
            FoodB++;
        else
            FoodR++;
    }
    SetMap(MapPlane, x, y, tile);
    return 1;
}
