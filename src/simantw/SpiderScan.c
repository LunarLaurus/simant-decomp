// 5:5536 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_SpiderScan" is 440 bytes, declared 387
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=88 size=53 slots=42 regs_local=17 regs_eval=3 bytes=280 (patch 0005)
extern int __far AlistT;
extern unsigned char LifeA[];
extern int __far SMode;
extern int SpidDir;
extern int SpidX;
extern int SpidY;
extern void __far DeadAntHere();
extern void __far DoLaserFire();
extern int __far FindAntIndex();
extern int __far SRand1();
extern int __far SRand4();
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far fracCOS();
extern int __far fracSIN();

int __far SpiderScan(void)
{
    unsigned char v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    long v11;
    int v12;
    int v13;
    int l14;
    int le;

    if (SMode == 5) {
        return -1;
    }
    v2 = ((unsigned char)((char)SpidDir - 2) & 7) * 0x20;
    v8 = SpidX >> 4;
    v9 = SpidY >> 4;
    l14 = -1;
    le = 0;
    do {
        for (v3 = v2 + -0x20; v3 < (v2 + 0x20); v3 = v3 + 1) {
            v4 = SRand1(0xc);
            v4 = v4 + 1;
            v13 = 0;
            v12 = 0x7fff;
            v10 = v4 >> 0xf;
            v6 = v4;
            v7 = v10;
            v5 = fracCOS(v3, v4, v10, 0x7fff, 0);
            v11 = _aFlmul(v5, v5 >> 0xf, v6, v7);
            v6 = _aFldiv(v11, v12, v13);
            v6 = v6 + v8;
            v13 = 0;
            v12 = 0x7fff;
            v7 = fracSIN(v3, v4, v10, 0x7fff, 0);
            v11 = _aFlmul(v7, v7 >> 0xf, v4, v10);
            v7 = _aFldiv(v11, v12, v13);
            v7 = v7 + v9;
            if ((-1 < v6) && (v6 < 0x80) && (-1 < v7) && ((v7 < 0x40) && (v1 = ((unsigned char *)LifeA)[v6 * 0x40 + v7], v1 != 0) && (l14 = FindAntIndex(1, v6, v7, v1), -1 < l14))) {
                DoLaserFire(SpidX, SpidY, v6 * 0x10 + 7, v7 * 0x10 + 7);
                v2 = SRand4();
                if (v2 != 0) {
                    ((unsigned char *)LifeA)[v7 + v6 * 0x40] = 0;
                    *(unsigned char __far *)((char __far *)&AlistT + l14) = 0;
                    DeadAntHere(v6, v7, v1 & 0x80);
                }
                return l14;
            }
        }
        le = le + 1;
        if (1 < le) {
            return l14;
        }
    } while (1);
}
