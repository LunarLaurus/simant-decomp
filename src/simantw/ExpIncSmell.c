// 3:7b9e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ExpIncSmell" is 426 bytes, declared 445
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=128 size=19 slots=46 regs_local=8 regs_eval=0 bytes=379 (patch 0005)
extern int MapPlane;
extern void __far SmoothMany();
extern void __far myBeginSound();

void __far ExpIncSmell(int a1, int a2)
{
    int copy_a1 = a1;
    char v1;
    int v2;
    unsigned v3;
    unsigned char v4;
    unsigned char v5;
    int v6;
    unsigned l8;

    if (1 < MapPlane) {
        return;
    }
    a2 = a2 >> 1;
    copy_a1 = copy_a1 >> 1;
    if ((copy_a1 < 0) || (0x3f < copy_a1) || (a2 < 0) || (0x1f < a2)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    if (v2) {
        v1 = *(char *)0x8605;
        switch (v1) {
        case '\0':
            v5 = *(unsigned char *)(copy_a1 * 0x20 + a2 + 0x62d2);
            break;
        case '\x01':
            v5 = *(unsigned char *)(copy_a1 * 0x20 + a2 + 0x6ad2);
            break;
        case '\x02':
            v5 = *(unsigned char *)(copy_a1 * 0x20 + a2 + 0x72d2);
            break;
        case '\x03':
            v5 = *(unsigned char *)(copy_a1 * 0x20 + a2 + 0x7ad2);
            break;
        default:
            if (v1 != '\x04') {
                goto LAB_1010_7c68;
            }
            v5 = *(unsigned char *)(copy_a1 * 0x20 + a2 + 0x52d2);
            break;
        }
        l8 = (unsigned)v5;
    } else {
        l8 = 0xffff;
    }
LAB_1010_7c68:
    v3 = GETASYNCKEYSTATE();
    if ((v3 & 0x8000) == 0) {
        v6 = l8 + 0x46;
    } else {
        v6 = l8 - 0x28;
    }
    if (v6 < 0) {
        v6 = 0;
    }
    if (0xff < v6) {
        v6 = 0xff;
    }
    if ((copy_a1 < 0) || (0x3f < copy_a1) || ((a2 < 0) || (0x1f < a2))) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    if (v2) {
        if (0xff < v6) {
            v6 = 0xff;
        }
        v1 = *(char *)0x8605;
        v4 = (unsigned char)v6;
        switch (v1) {
        case '\0':
            *(unsigned char *)(copy_a1 * 0x20 + a2 + 0x62d2) = v4;
            break;
        case '\x01':
            *(unsigned char *)(copy_a1 * 0x20 + a2 + 0x6ad2) = v4;
            break;
        case '\x02':
            *(unsigned char *)(copy_a1 * 0x20 + a2 + 0x72d2) = v4;
            break;
        case '\x03':
            *(unsigned char *)(copy_a1 * 0x20 + a2 + 0x7ad2) = v4;
            break;
        case '\x04':
            *(unsigned char *)(copy_a1 * 0x20 + a2 + 0x52d2) = v4;
            break;
        }
    }
    SmoothMany(copy_a1, a2);
    myBeginSound(0x1b, 0, 0x7e);
}
