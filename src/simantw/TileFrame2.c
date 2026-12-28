// 5:3aa2 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_TileFrame2" is 318 bytes, declared 350
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=144 size=32 slots=35 regs_local=21 regs_eval=7 bytes=286 (patch 0005)
extern unsigned char MapA[];

void __far TileFrame2(int a1, int a2, int a3, int a4)
{
    int copy_a3 = a3;
    int *v1;
    unsigned int v2;
    int v3;
    unsigned char *v4;
    int l8;

    if (a1 <= a2) {
        v2 = a1 << 6;
        l8 = a2 - a1 + 1;
        do {
            v4 = (unsigned char *)MapA + copy_a3 + v2;
            for (v3 = 1; v3 != 0; v3 = v3 + -1) {
                v1 = v4;
                v4 = v4 + 1;
                *v1 = 0x51;
            }
            v2 = v2 + 0x40;
            l8 = l8 + -1;
        } while (l8 != 0);
    }
    if (a1 <= a2) {
        v2 = a1 << 6;
        l8 = a2 - a1 + 1;
        do {
            v4 = (unsigned char *)MapA + a4 + v2;
            for (v3 = 1; v3 != 0; v3 = v3 + -1) {
                v1 = v4;
                v4 = v4 + 1;
                *v1 = 0x54;
            }
            v2 = v2 + 0x40;
            l8 = l8 + -1;
        } while (l8 != 0);
    }
    v2 = a1 << 6;
    l8 = 1;
    do {
        if (copy_a3 <= a4) {
            v4 = (unsigned char *)MapA + copy_a3 + v2;
            for (v3 = 1 - (copy_a3 - a4); v3 != 0; v3 = v3 + -1) {
                v1 = v4;
                v4 = v4 + 1;
                *v1 = 0x5b;
            }
        }
        v2 = v2 + 0x40;
        l8 = l8 + -1;
    } while (l8 != 0);
    v2 = a2 << 6;
    l8 = 1;
    do {
        if (copy_a3 <= a4) {
            v4 = (unsigned char *)MapA + copy_a3 + v2;
            for (v3 = 1 - (copy_a3 - a4); v3 != 0; v3 = v3 + -1) {
                v1 = v4;
                v4 = v4 + 1;
                *v1 = 0x5a;
            }
        }
        v2 = v2 + 0x40;
        l8 = l8 + -1;
    } while (l8 != 0);
    ((unsigned char *)MapA)[copy_a3 + a1 * 0x40] = 0x56;
    ((unsigned char *)MapA)[copy_a3 + a2 * 0x40] = 0x58;
    ((unsigned char *)MapA)[a4 + a1 * 0x40] = 0x57;
    ((unsigned char *)MapA)[a4 + a2 * 0x40] = 0x59;
    return;
}
