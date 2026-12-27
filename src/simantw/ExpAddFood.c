// 3:7b06 MATCH flags=/AM /G2 /Ox /Gs size=152
extern char __far ExpSubStates[];
extern int MapPlane;
extern int __far IncFoodHere(int x, int y);
extern int __far IsValidLocation(int plane, int x, int y);
extern int __far SRand1(int range);
extern void __far myBeginSound(int sound, int a, int volume);

void __far ExpAddFood(int x, int y)
{
    int i, nx, ny;

    if (!ExpSubStates[4]) {
        if (IncFoodHere(x, y))
            myBeginSound(0x1d, 0, 0x7e);
    } else {
        myBeginSound(0x20, 0, 0x7e);
        for (i = 0; i < 20; i++) {
            nx = SRand1(9) + x - 4;
            ny = SRand1(9) + y - 4;
            if (IsValidLocation(MapPlane, nx, ny))
                IncFoodHere(nx, ny);
        }
    }
}
