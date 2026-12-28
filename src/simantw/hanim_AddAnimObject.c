// 2:6410 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_hanim_AddAnimObject" is 630 bytes, declared 650
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=227 size=20 slots=56 regs_local=18 regs_eval=10 bytes=564 (patch 0005)
extern int displayType;
extern int __far lastAddedPtr;
extern int __far yardBalloonPtr;
static int __far g_1040_7c40;
extern void __far gr_BitMapSize();
extern int __far mem_Alloc();
extern int __far mem_Lock();
extern int __far mem_Realloc();
extern void __far mem_Unlock();
extern void __far memmove();

unsigned __far hanim_AddAnimObject(int a1, unsigned a2, int a3, int a4, int a5)
{
    unsigned char *v1;
    int v2;
    int *v3;
    int v4;
    int v5;
    unsigned char *v6;
    int v7;
    int l1e;
    int l1c;
    unsigned l1a;
    int __far *l18;
    int iStack_12;
    int l10;
    int le;
    int la;
    int l8;
    unsigned l4;

    v3 = (int *)mem_Lock(a1);
    v4 = v3[1];
    l10 = *v3;
    ((int *)&l18)[1] = iStack_12;
    if (v3[2] == l10) {
        v3[2] = l10 + 2;
        v4 = mem_Realloc(v4, (l10 + 2) * 0x2c, 0, 1);
        v3[1] = v4;
    }
    l18 = (int __far *)CONCAT22(((int *)&l18)[1], v3);
    v1 = (unsigned char *)mem_Lock(v4);
    do {
        l1a = ((int *)l18)[3] & 0x7fff;
        ((int *)l18)[3] = ((int *)l18)[3] + 1;
        l8 = 0;
        if (0 < *l18) {
            v5 = 0;
            v6 = v1;
            do {
                la = iStack_12;
                v2 = v5;
                if (*(unsigned *)(v6 + 0x20) == l1a) {
                    goto LAB_1008_64b6;
                }
                v6 = v6 + 0x2c;
                v5 = v5 + 1;
            } while (v5 < *l18);
        }
        v6 = (unsigned char *)0x0;
        la = 0;
        v5 = le;
        v2 = l8;
LAB_1008_64b6:
        l8 = v2;
        le = v5;
    } while ((la != 0) || (v6 != (unsigned char *)0x0));
    v6 = v1;
    if (a4 < 30000) {
        gr_BitMapSize(&l1e);
    } else {
        v7 = (int)((unsigned long)*(long __far *)&yardBalloonPtr >> 0x10);
        v5 = (int)*(long __far *)&yardBalloonPtr;
        l1e = *(int *)(v5 + 8);
        l1c = *(int *)(v5 + 10);
    }
    if (a5 == -1) {
        a5 = l1c + a3;
    }
    v1 = (unsigned char *)iStack_12;
    le = 0;
    if (0 < l10) {
        do {
            if (a5 < *(int *)(v6 + 0x24)) {
                break;
            }
            v6 = v6 + 0x2c;
            le = le + 1;
        } while (le < l10);
    }
    if (l10 != le) {
        memmove(v6 + 0x2c, iStack_12, v6, iStack_12, (l10 - le) * 0x2c);
    }
    *l18 = *l18 + 1;
    g_1040_7c40 = (int)v1;
    lastAddedPtr = v6;
    v6[3] = 1;
    *v6 = 1;
    v6[4] = 0;
    v6[1] = 0;
    v6[5] = 0;
    *(int *)(v6 + 0x24) = a5;
    *(int *)(v6 + 0x1a) = l1e;
    *(int *)(v6 + 0x1c) = l1c;
    *(unsigned *)(v6 + 0x16) = a2;
    *(int *)(v6 + 0x18) = a3;
    *(unsigned *)(v6 + 0x20) = l1a;
    a2 = a2 & 0xfff8;
    *(unsigned *)(v6 + 0xe) = a2;
    l4 = (a2 + l1e + 0xf) & 0xfff8;
    *(unsigned *)(v6 + 0x12) = l4;
    *(int *)(v6 + 0x10) = a3;
    *(int *)(v6 + 0x14) = a3 + l1c;
    *(int *)(v6 + 8) = 0xffff;
    *(int *)(v6 + 0xc) = 0xffff;
    *(int *)(v6 + 10) = 0xffff;
    *(int *)(v6 + 6) = 0xffff;
    if ((*(unsigned char *)&displayType & 1) == 0) {
        if (*(char *)&displayType == '\x02') {
            v5 = (int)(l4 - a2) / 2 * l1c + 4;
        } else {
            v5 = (((int)(l4 - a2 + (((int)(l4 - a2) >> 0xf) & 7U)) >> 3) * l1c + 1) * 4;
        }
    } else {
        v5 = ((int)(l4 - a2 + (((int)(l4 - a2) >> 0xf) & 7U)) >> 3) * l1c + 4;
    }
    *(int *)(v6 + 0x1e) = v5;
    *(int *)(v6 + 0x26) = a4;
    v7 = mem_Alloc(*(int *)(v6 + 0x1e) * 3, 0, 1, 0xa0c);
    *(int *)(v6 + 0x22) = v7;
    mem_Unlock(v4);
    mem_Unlock(a1);
    return l1a;
}
