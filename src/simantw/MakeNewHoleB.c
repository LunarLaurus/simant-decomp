// 5:1b06 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeNewHoleB" is 438 bytes, declared 436
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=199 size=2 slots=20 regs_local=17 regs_eval=0 bytes=362 (patch 0005)
extern int __far HoleMapB;
extern int __far LastNewExitB;
extern int __far LastNewHoleB;
extern unsigned char MapA[];
extern int __far TERRAINset;
static int __far g_1038_835c;
static int __far g_1038_8354;
extern void __far DigTileB();
extern int __far IsClear3x3();
extern int __far SRand1();

void __far MakeNewHoleB(int a1)
{
    unsigned char v1;
    char *v2;
    int v3;
    unsigned v4;
    int v5;
    int v6;
    char *v7;
    int l8;
    unsigned char l4;

    v3 = SRand1(0x1f);
    if (TERRAINset == 0) {
        v6 = 0;
        while (1) {
            l8 = (v3 + v6) % 0x20 + 2;
            v5 = IsClear3x3(1, l8, a1);
            if (v5 != 0) {
                break;
            }
            v6 = v6 + 1;
            v2 = (char *)".\n";
            if (0x21 < v6) {
                goto LAB_1020_1c97;
            }
        }
        ((unsigned char *)MapA)[l8 * 0x40 + a1] = 0x50;
        g_1038_835c = a1;
        LastNewExitB = a1;
        g_1038_8354 = 0;
        v7 = (char *)0x0;
        LastNewHoleB = l8;
        do {
            v5 = v7[8] + a1;
            v3 = *v7 + l8;
            if ((-1 < v3) && (v3 < 0x80) && (-1 < v5) && ((v5 < 0x40) && ((unsigned char)((unsigned char *)MapA)[v3 * 0x40 + v5] < 0x50))) {
                ((unsigned char *)MapA)[v3 * 0x40 + v5] = v7[0x230c];
            }
            v7 = v7 + 1;
            v2 = 0;
        } while ((int)v7 < 8);
LAB_1020_1c97:
        if (v6 == 0x22) {
            return;
        }
        goto LAB_1020_1c9c;
    }
    v6 = 0;
    do {
        l8 = (v3 + v6) % 0x20 + 2;
        v1 = ((unsigned char *)MapA)[l8 * 0x40 + a1];
        v4 = (unsigned)v1;
        if (v4 == 0) {
            v5 = 0x86;
        } else if ((v4 == 2) || (v4 == 3)) {
            v5 = 0x8a;
        } else if (v1 < 0x5e) {
LAB_1020_1b68:
            v5 = 0;
        } else if (v1 < 0x62) {
            v5 = v4 + 0x22;
        } else if (v4 == 0x66) {
            v5 = 0x85;
        } else {
            if (v4 != 0x68) {
                goto LAB_1020_1b68;
            }
            v5 = 0x84;
        }
        if (v5 != 0) {
            l4 = (unsigned char)v5;
            ((unsigned char *)MapA)[l8 * 0x40 + a1] = l4;
            g_1038_835c = a1;
            LastNewExitB = a1;
            g_1038_8354 = 0;
            LastNewHoleB = l8;
            goto LAB_1020_1bd0;
        }
        v6 = v6 + 1;
        if (0x21 < v6) {
LAB_1020_1bd0:
            if (v6 == 0x22) {
                return;
            }
LAB_1020_1c9c:
            *(unsigned char __far *)((char __far *)&HoleMapB + a1) = (unsigned char)l8;
            DigTileB(a1, 1);
            return;
        }
    } while (1);
}
