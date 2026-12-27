// 5:9250 MATCH flags=/AM /G2 /Ox /Gs size=241
// The yellow ant takes what lies at a square: an egg, else a rock, else food. Parameter and local names are
// guesses; the egg part is PickupMyEgg compiled in place.
extern int MeType, MeHealth, MeLocX, MeLocY;
extern int __far MeEggCarried;
extern int __far MeFoodInType;
extern int __far FindEggAt(int __far *index, int plane, int x, int y);
extern void __far SetAntIndex(int list, int i, int x, int y, int type, int mode, int s);
extern void __far SetLife(int plane, int x, int y, int value);
extern void __far myBeginSound(int sound, int a, int volume);
extern int __far PickupMyRock(int plane, int x, int y);
extern int __far PickupMyFood(int plane, int x, int y);

static __inline int TakeEgg(int type, int plane, int x, int y)
{
    int index;
    int egg;

    if (type == 16 || MeHealth < 10) {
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

int __far PickupMyObject(int plane, int x, int y)
{
    int got;
    int type = MeType;

    if (type & 8)
        return 0;
    got = TakeEgg(type, plane, x, y);
    if (!got) {
        got = PickupMyRock(plane, x, y);
        if (!got)
            got = PickupMyFood(plane, x, y);
    }
    return got;
}
