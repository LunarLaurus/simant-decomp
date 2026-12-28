// 2:669a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_hanim_RemoveAnimObject" is 208 bytes, declared 260
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=94 size=52 slots=27 regs_local=8 regs_eval=7 bytes=171 (patch 0005)
extern int __far mem_Lock();
extern void __far mem_Unlock();
extern void __far sprintf();

void __far hanim_RemoveAnimObject(int a1, int a2)
{
    int *v1;
    unsigned char *v2;
    int v3;
    unsigned char *v4;
    char *v5;
    unsigned char l112[256];
    int l12;
    int le;
    int la;
    int l8;
    unsigned char *l6;

    v1 = (int *)mem_Lock(a1);
    v2 = (unsigned char *)mem_Lock(v1[1]);
    l8 = 0;
    v5 = (char *)".\n";
    if (0 < *v1) {
        v3 = 0;
        v4 = v2;
        do {
            la = le;
            v5 = 0;
            l6 = v4;
            if (*(int *)(v4 + 0x20) == a2) {
                goto LAB_1008_6700;
            }
            v4 = v4 + 0x2c;
            v3 = v3 + 1;
        } while (v3 < *v1);
    }
    v4 = (unsigned char *)0x0;
    la = 0;
    v3 = l12;
    l6 = v2;
LAB_1008_6700:
    l12 = v3;
    if ((la == 0) && (v4 == (unsigned char *)0x0)) {
        la = le;
        sprintf(l112);
        MESSAGEBOX((char *)"", (char *)"lu %#lx\n", 0xa45, v5, l112);
    } else {
        v4[5] = 1;
        *v4 = 0;
        if (l12 < *v1) {
            do {
                v4[3] = 1;
                l12 = l12 + 1;
                v4 = v4 + 0x2c;
            } while (l12 < *v1);
        }
    }
    mem_Unlock(v1[1]);
    mem_Unlock(a1);
}
