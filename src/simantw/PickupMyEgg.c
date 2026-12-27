// 5:8e96 MATCH flags=/AM /G2 /Ox /Gs size=181
// The yellow ant takes the egg at a square. Parameter and local names are guesses.
extern int MeType, MeHealth, MeLocX, MeLocY;
extern int __far MeEggCarried;
extern int __far MeFoodInType;
extern int __far FindEggAt(int __far *index, int plane, int x, int y);
extern void __far SetAntIndex(int list, int i, int x, int y, int type, int mode, int s);
extern void __far SetLife(int plane, int x, int y, int value);
extern void __far myBeginSound(int sound, int a, int volume);

int __far PickupMyEgg(int plane, int x, int y)
{
    int index;
    int egg;

    if (MeType == 16 || MeHealth < 10) {
        MeEggCarried = 0xfd;
        egg = FindEggAt(&index, plane, x, y);
        if (egg >= 0) {
            SetAntIndex(plane, index, 0, 0, 0, 0, 0);
            if (x != MeLocX || y != MeLocY)
                SetLife(plane, x, y, 0);
            if (MeHealth >= 10) {
                myBeginSound(0x1c, 0, 0x7e);
                MeEggCarried = egg;
                MeType = 8;
            } else
                MeFoodInType = 3;
            return 1;
        }
    }
    return 0;
}
