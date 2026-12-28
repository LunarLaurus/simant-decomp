// 5:4334 OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_AddRocks" is 430 bytes, declared 440
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=96 size=10 slots=9 regs_local=2 regs_eval=0 bytes=330 (patch 0005)
extern void __far AddRock3();
extern void __far AddRock5();
extern int __far SRand1();

void __far AddRocks(void)
{
    int v1;
    int v2;
    int v3;

    v1 = SRand1(3);
    v1 = v1 + 2;
    v3 = v1;
    if (0 < v1) {
        do {
            v2 = SRand1(0x3a, 0);
            v2 = SRand1(0x7a, v2);
            AddRock5(v2);
            v2 = SRand1(0x3a, 1);
            v2 = SRand1(0x7a, v2);
            AddRock5(v2);
            v2 = SRand1(0x3a, 2);
            v2 = SRand1(0x7a, v2);
            AddRock5(v2);
            v2 = SRand1(0x3a, 3);
            v2 = SRand1(0x7a, v2);
            AddRock5(v2);
            v2 = SRand1(0x3a, 4);
            v2 = SRand1(0x7a, v2);
            AddRock5(v2);
            v2 = SRand1(0x3a, 5);
            v2 = SRand1(0x7a, v2);
            AddRock5(v2);
            v3 = v3 + -1;
        } while (v3 != 0);
    }
    if (0 < (v1 * 2)) {
        v1 = v1 * 2;
        do {
            v2 = SRand1(0x3c, 0);
            v2 = SRand1(0x7c, v2);
            AddRock3(v2);
            v2 = SRand1(0x3c, 1);
            v2 = SRand1(0x7c, v2);
            AddRock3(v2);
            v2 = SRand1(0x3c, 2);
            v2 = SRand1(0x7c, v2);
            AddRock3(v2);
            v2 = SRand1(0x3c, 3);
            v2 = SRand1(0x7c, v2);
            AddRock3(v2);
            v2 = SRand1(0x3c, 4);
            v2 = SRand1(0x7c, v2);
            AddRock3(v2);
            v2 = SRand1(0x3c, 5);
            v2 = SRand1(0x7c, v2);
            AddRock3(v2);
            v1 = v1 + -1;
        } while (v1 != 0);
    }
    return;
}
