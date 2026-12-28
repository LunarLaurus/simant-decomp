// 5:1fe4 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DigTileB" is 568 bytes, declared 505
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=87 size=63 slots=18 regs_local=0 regs_eval=6 bytes=346 (patch 0005)
extern unsigned char MapB[];
extern unsigned char MapR[];
extern int __far TileMassXB;
extern int __far TileMassXR;
extern int __far TileMassYB;
extern int __far TileMassYR;
extern int __far TileTotXB;
extern int __far TileTotXR;
extern int __far TileTotYB;
extern int __far TileTotYR;
extern int __far TilesDugB;
extern int __far TilesDugR;
static int g_1048_c418;
static int g_1048_c41a;
static int g_1048_c41c;
static int g_1048_c40a;
static int g_1048_c40c;
static int g_1048_c40e;
extern void __far FixExitMapB();
extern void __far FixExitMapR();
extern int __far IsItDirt();
extern int __far SRand1();
extern int __far SRand8();
extern void __far SmoothEdgesB();
extern void __far SmoothEdgesR();
extern int __far _aFldiv();

void __far DigTileB(unsigned a1, unsigned a2)
{
    unsigned *v1;
    unsigned v2;
    unsigned char v3;
    int v4;
    long v5;
    int v6;

    v6 = a1 * 0x40 + a2;
    v4 = IsItDirt(((unsigned char *)MapB)[v6]);
    if (v4 != 0) {
        v3 = SRand8();
        ((unsigned char *)MapB)[v6] = v3;
        v5 = g_1048_c418;
        v1 = (unsigned *)0x8104;
        v2 = *v1;
        *v1 = *v1 + a1;
        *(int *)0x8106 = *(int *)0x8106 + ((int)a1 >> 0xf) + (unsigned)CARRY2(v2, a1);
        v5 = g_1048_c41a;
        v1 = (unsigned *)0x811a;
        v2 = *v1;
        *v1 = *v1 + a2;
        *(int *)0x811c = *(int *)0x811c + ((int)a2 >> 0xf) + (unsigned)CARRY2(v2, a2);
        v5 = g_1048_c41c;
        TilesDugB = TilesDugB + 1;
        v4 = TilesDugB;
        if (0 < v4) {
            v5 = _aFldiv(*(int __far *)&TileTotXB, *(int *)0x8106, v4, v4 >> 0xf);
            *(int __far *)&TileMassXB = v5;
            v5 = _aFldiv(*(int __far *)&TileTotYB, *(int *)0x811c, v4, v4 >> 0xf);
            *(int __far *)&TileMassYB = v5;
        }
        if ((0x35 < (int)a2) && (v4 = SRand1(0x40), v4 == 0)) {
            ((unsigned char *)MapB)[v6] = 0x14;
            v4 = IsItDirt(((unsigned char *)MapR)[v6]);
            if (v4 != 0) {
                v3 = SRand8();
                ((unsigned char *)MapR)[v6] = v3;
                v5 = g_1048_c40a;
                v1 = (unsigned *)0x9ddc;
                v2 = *v1;
                *v1 = *v1 + a1;
                *(int *)0x9dde = *(int *)0x9dde + ((int)a1 >> 0xf) + (unsigned)CARRY2(v2, a1);
                v5 = g_1048_c40c;
                v1 = (unsigned *)0x9de2;
                v2 = *v1;
                *v1 = *v1 + a2;
                *(int *)0x9de4 = *(int *)0x9de4 + ((int)a2 >> 0xf) + (unsigned)CARRY2(v2, a2);
                v5 = g_1048_c40e;
                TilesDugR = TilesDugR + 1;
                v4 = TilesDugR;
                if (0 < v4) {
                    v5 = _aFldiv(*(int __far *)&TileTotXR, *(int *)0x9dde, v4, v4 >> 0xf);
                    *(int __far *)&TileMassXR = v5;
                    v5 = _aFldiv(*(int __far *)&TileTotYR, *(int *)0x9de4, v4, v4 >> 0xf);
                    *(int __far *)&TileMassYR = v5;
                }
            }
            SmoothEdgesR(a1, a2 - 1);
            SmoothEdgesR(a1 + 1, a2);
            SmoothEdgesR(a1, a2 + 1);
            SmoothEdgesR(a1 - 1, a2);
            FixExitMapR(a1, a2);
            ((unsigned char *)MapR)[v6] = 0x14;
        }
    }
    SmoothEdgesB(a1, a2 - 1);
    SmoothEdgesB(a1 + 1, a2);
    SmoothEdgesB(a1, a2 + 1);
    SmoothEdgesB(a1 - 1, a2);
    FixExitMapB(a1, a2);
    return;
}
