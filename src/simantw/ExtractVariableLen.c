// 2:843a OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_ExtractVariableLen" is 192 bytes, declared 222
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=130 size=30 slots=20 regs_local=8 regs_eval=4 bytes=181 (patch 0005)
void __far ExtractVariableLen(long *a1, unsigned char *a2, int a3, int *a4)
{
    int v1;
    unsigned char v2;
    unsigned char *v3;
    unsigned char *v4;
    unsigned int v5;
    int v6;
    int v7;
    int v8;
    unsigned char abStack_d[7];
    unsigned char *l6;
    int l4;

    v7 = (int)((unsigned long)a1 >> 0x10);
    v5 = 0;
    l4 = a3;
    (a2 + 2)[0] = 0;
    (a2 + 2)[1] = 0;
    a2[0] = 0;
    a2[1] = 0;
    v3 = (unsigned char *)*a1;
    v6 = (int)((unsigned long)v3 >> 0x10);
    v4 = (unsigned char *)v3;
    if ((*v3 & 0x80) != 0) {
        l6 = a2;
        do {
            abStack_d[v5 + 3] = *v4 & 0x7f;
            v5 = v5 + 1;
            v1 = *a4;
            *a4 = *a4 + -1;
            ((int *)a4)[1] = ((int *)a4)[1] - (unsigned)(v1 == 0);
            v8 = (unsigned char *)0xfffe < v4;
            v4 = v4 + 1;
            v6 = v6 + (unsigned)v8;
            *(unsigned char **)a1 = v4;
            *(int *)((int)(long *)a1 + 2) = v6;
            a2 = l6;
        } while ((*v4 & 0x80) != 0);
    }
    *a2 = *v4;
    v1 = *a4;
    *a4 = *a4 + -1;
    ((int *)a4)[1] = ((int *)a4)[1] - (unsigned)(v1 == 0);
    *(unsigned char **)a1 = v4 + 1;
    *(int *)((int)(long *)a1 + 2) = v6 + (unsigned)((unsigned char *)0xfffe < v4);
    if (-1 < (v5 + -1)) {
        v2 = abStack_d[v5 + 2];
        *a2 = *a2 | (v2 << 7);
        a2[1] = v2 >> 1;
        if (-1 < (v5 + -2)) {
            v2 = abStack_d[v5 + 1];
            a2[1] = a2[1] | (v2 << 6);
            a2[2] = v2 >> 2;
            if (-1 < (v5 + -3)) {
                v2 = abStack_d[v5];
                a2[2] = a2[2] | (v2 << 5);
                a2[3] = v2 >> 3;
            }
        }
    }
    return;
}
