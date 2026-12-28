// 7:40c6 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_InitAntLions" is 380 bytes, declared 347
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=68 size=33 slots=22 regs_local=14 regs_eval=0 bytes=245 (patch 0005)
extern int __far AntsEatenByLions;
extern int __far InitialLions;
extern int __far LionIndex;
extern int __far LionListM;
extern int __far LionListS;
extern int __far LionListT;
extern int __far LionListX;
extern int __far LionListY;
extern int __far IsClear3x3();
extern int __far IsClearTile();
extern int __far SRand1();
extern void __far SetMap();

void __far InitAntLions(int a1)
{
    char v1;
    char v2;
    int v3;
    int v4;
    int v5;
    int v6;
    char *v7;
    int __far *l12;
    int lc;
    unsigned char la;

    l12 = (int __far *)&LionIndex;
    *(int __far *)&LionIndex = 0;
    *(int __far *)&AntsEatenByLions = 0;
    if (10 < a1) {
        a1 = 10;
    }
    lc = a1;
    if (a1 < 1) {
LAB_1030_4214:
        InitialLions = a1;
        return;
    }
    do {
        v6 = 0;
        while (1) {
            v3 = SRand1(0x40);
            v4 = SRand1(0x41);
            v3 = v3 + v4;
            v4 = SRand1(0x20);
            v5 = SRand1(0x21);
            v5 = v5 + v4;
            v4 = IsClear3x3(1, v3, v5);
            if ((v4 == 1) || (v4 = IsClearTile(1, v3, v5), (v4 == 1) && (99 < v6))) {
                break;
            }
            v6 = v6 + 1;
            if (199 < v6) {
                goto LAB_1030_4209;
            }
        }
        SetMap(1, v3, v5, 0x38);
        v7 = (char *)0x0;
        do {
            v1 = v7[8];
            v2 = *v7;
            v6 = IsClearTile(1, v2 + v3, v1 + v5);
            if (v6 == 1) {
                SetMap(1, v2 + v3, v1 + v5, (unsigned char)v7[0x25e8] + 0x30);
            }
            v7 = v7 + 1;
        } while ((int)v7 < 8);
        v6 = *l12;
        *(unsigned char __far *)((char __far *)&LionListX + v6) = (char)v3;
        la = (unsigned char)v5;
        *(unsigned char __far *)((char __far *)&LionListY + v6) = la;
        *(unsigned char __far *)((char __far *)&LionListM + v6) = 0;
        *(unsigned char __far *)((char __far *)&LionListS + v6) = 0;
        *(unsigned char __far *)((char __far *)&LionListT + v6) = 0;
        if (v6 < 9) {
            *l12 = *l12 + 1;
        }
LAB_1030_4209:
        lc = lc + -1;
        if (lc == 0) {
            goto LAB_1030_4214;
        }
    } while (1);
}
