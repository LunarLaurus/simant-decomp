// 3:bb0e OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawSwarm" is 818 bytes, declared 718
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=225 size=100 slots=64 regs_local=9 regs_eval=15 bytes=564 (patch 0005)
extern int __far CurYardPnt;
extern int __far MapMode;
extern int QueenStorageB;
extern int QueenStorageR;
extern int __far SwarmCentX;
extern int __far SwarmCentY;
extern int __far SwarmCntB;
extern int __far SwarmCntR;
extern int __far SwarmXB;
extern int __far SwarmYB;
extern int __far SwarmYR;
extern int yardAnimHandle;
static int g_1048_cb22;
static int g_1048_c1d0;
static int g_1048_c1d2;
static int g_1048_cb44;
static int g_1048_c1d6;
static int g_1048_c1d8;
extern int __far SRand1();
extern int __far SRand16();
extern int __far hanim_AddAnimObject();
extern void __far hanim_RemoveAnimObject();
extern void __far hanim_SetObjectPos();

void __far DrawSwarm(void)
{
    int v1;
    char v2;
    char v3;
    int v4;
    char *v5;
    int *v6;
    int v7;
    char __far *l20;
    char __far *l1c;
    char __far *l18;
    char __far *l14;
    int __far *l10;
    int __far *lc;

    if (MapMode == 0) {
        v7 = *(int *)0x7a62;
        lc = (int __far *)&SwarmCentY;
        SwarmCentY = v7 * 10 + 0x2e;
        l10 = (int __far *)&SwarmCentX;
        SwarmCentX = CurYardPnt * 0x1c + v7 * -10 + 0xb2;
        v7 = 0;
        if (0 < SwarmCntB) {
            v6 = (int *)&g_1048_cb22;
            do {
                if (((int *)0xcb41 < v6) || (QueenStorageB <= v7)) {
                    break;
                }
                l14 = (char __far *)(((long)g_1048_c1d0 << 16) | (unsigned)(char *)(v7 + -0x6474));
                v2 = *(char __far *)((char __far *)&SwarmYB + v7);
                l18 = (char __far *)(((long)g_1048_c1d2 << 16) | (unsigned)(char *)(v7 + -0x64ce));
                v3 = *(char __far *)((char __far *)&SwarmXB + v7);
                if ((v3 < '\x10') && ((-0x10 < v3) && (v2 < '\x10') && (-0x10 < v2))) {
                    v1 = 0;
                } else {
                    v1 = 1;
                }
                if (v1) {
                    v2 = SRand16();
                    *l18 = v2 + -10;
                    v2 = SRand16();
                    *l14 = v2 + -10;
                }
                v2 = SRand1(3);
                *l18 = *l18 + v2 + -1;
                v2 = *l18;
                v4 = *l10;
                v3 = SRand1(3);
                *l14 = *l14 + v3 + -1;
                if (*v6 == -1) {
                    v4 = hanim_AddAnimObject(yardAnimHandle, v2 + v4, (int)*l14 + *lc, 0x1b5e, 0xffff);
                    *v6 = v4;
                } else {
                    hanim_SetObjectPos(v2 + v4, (int)*l14 + *lc, 0x1b5e, yardAnimHandle, *v6, 0xffff);
                }
                v6 = v6 + 1;
                v7 = v7 + 1;
            } while (v7 < SwarmCntB);
        }
        if (v7 < 0x10) {
            v6 = (int *)((unsigned char *)&g_1048_cb22 + v7 * 2);
            do {
                if (*v6 != -1) {
                    hanim_RemoveAnimObject(yardAnimHandle, *v6, 0x1974, (char *)".\n");
                    *v6 = -1;
                }
                v6 = v6 + 1;
            } while (v6 < (int *)0xcb42);
        }
        v7 = 0;
        if (0 < SwarmCntR) {
            v6 = (int *)&g_1048_cb44;
            do {
                if (((int *)0xcb63 < v6) || (QueenStorageR <= v7)) {
                    break;
                }
                l1c = (char __far *)(((long)g_1048_c1d6 << 16) | (unsigned)(char *)(v7 + -0x63cc));
                v2 = *(char __far *)((char __far *)&SwarmYR + v7);
                v5 = (char *)(v7 + -0x6410);
                l20 = (char __far *)(((long)g_1048_c1d8 << 16) | (unsigned)v5);
                if ((*v5 < '\x10') && ((-0x10 < *v5) && (v2 < '\x10')) && (-0x10 < v2)) {
                    v1 = 0;
                } else {
                    v1 = 1;
                }
                if (v1) {
                    *v5 = '\0';
                    *l1c = '\0';
                }
                v2 = SRand1(3);
                *l20 = *l20 + v2 + -1;
                v2 = *l20;
                v4 = *l10;
                v3 = SRand1(3);
                *l1c = *l1c + v3 + -1;
                if (*v6 == -1) {
                    v4 = hanim_AddAnimObject(yardAnimHandle, v2 + v4, (int)*l1c + *lc, 0x1b5f, 0xffff);
                    *v6 = v4;
                } else {
                    hanim_SetObjectPos(v2 + v4, (int)*l1c + *lc, 0x1b5f, yardAnimHandle, *v6, 0xffff);
                }
                v6 = v6 + 1;
                v7 = v7 + 1;
            } while (v7 < SwarmCntR);
        }
        if (v7 < 0x10) {
            v6 = (int *)((unsigned char *)&g_1048_cb44 + v7 * 2);
            do {
                if (*v6 != -1) {
                    hanim_RemoveAnimObject(yardAnimHandle, *v6, 0x197b, (char *)".\n");
                    *v6 = -1;
                }
                v6 = v6 + 1;
            } while (v6 < (int *)0xcb64);
        }
    }
    return;
}
