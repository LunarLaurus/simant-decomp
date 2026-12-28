// 5:4334 OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_AddRocks" is 428 bytes, declared 440
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=95 size=12 slots=8 regs_local=2 regs_eval=0 bytes=344 (patch 0005)
extern void __far AddRock3();
extern void __far AddRock5();
extern int __far SRand1();

void __far AddRocks(void)
{
    int iVar1;
    int uVar2;
    int iVar3;

    iVar1 = SRand1(3);
    iVar1 = 2 + iVar1;
    iVar3 = iVar1;
    if (0 < iVar1) {
        do {
            uVar2 = SRand1(0x3a, 0);
            uVar2 = SRand1(0x7a, uVar2);
            AddRock5(uVar2);
            uVar2 = SRand1(0x3a, 1);
            uVar2 = SRand1(0x7a, uVar2);
            AddRock5(uVar2);
            uVar2 = SRand1(0x3a, 2);
            uVar2 = SRand1(0x7a, uVar2);
            AddRock5(uVar2);
            uVar2 = SRand1(0x3a, 3);
            uVar2 = SRand1(0x7a, uVar2);
            AddRock5(uVar2);
            uVar2 = SRand1(0x3a, 4);
            uVar2 = SRand1(0x7a, uVar2);
            AddRock5(uVar2);
            uVar2 = SRand1(0x3a, 5);
            uVar2 = SRand1(0x7a, uVar2);
            AddRock5(uVar2);
            iVar3 += -1;
        } while (iVar1 != 0);
    }
    if (0 < (iVar1 * 2)) {
        iVar1 = iVar1 * 2;
        do {
            uVar2 = SRand1(0x3c, 0);
            uVar2 = SRand1(0x7c, uVar2);
            AddRock3(uVar2);
            uVar2 = SRand1(0x3c, 1);
            AddRock3(uVar2 = SRand1(0x7c, uVar2));
            uVar2 = SRand1(0x3c, 2);
            uVar2 = SRand1(0x7c, uVar2);
            AddRock3(uVar2);
            uVar2 = SRand1(0x3c, 3);
            uVar2 = SRand1(0x7c, uVar2);
            AddRock3(uVar2);
            uVar2 = SRand1(0x3c, 4);
            uVar2 = SRand1(0x7c, uVar2);
            AddRock3(uVar2);
            uVar2 = SRand1(0x3c, 5);
            uVar2 = SRand1(0x7c, uVar2);
            AddRock3(uVar2);
            iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
    }
}
