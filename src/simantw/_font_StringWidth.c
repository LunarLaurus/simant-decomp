// 7:acc6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "__font_StringWidth" is 166 bytes, declared 150
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=94 size=16 slots=18 regs_local=5 regs_eval=3 bytes=139 (patch 0005)
int __far _font_StringWidth(char *a1, long a2)
{
    char *v1;
    unsigned v2;
    int v3;
    unsigned v4;
    int v5;
    int v6;
    int v8;
    int v9;

    v9 = (int)((unsigned long)a2 >> 0x10);
    v6 = (int)a2;
    v3 = 0;
    v5 = 0;
    v8 = (int)((unsigned long)a1 >> 0x10);
    if (*(int *)(v6 + 0x26) == 0) {
        v4 = 0xffff;
        do {
            if (v4 == 0) {
                break;
            }
            v4 = v4 - 1;
            v1 = a1;
            a1 = a1 + 1;
        } while (*v1 != '\0');
        v3 = *(int *)(v6 + 6) * (~v4 - 1);
    } else if (*a1 != '\0') {
        do {
            v4 = *(unsigned *)((unsigned)(unsigned char)a1[v5] * 2 + *(int *)(v6 + 0x22));
            v2 = (unsigned)*(unsigned char *)(*(int *)(v6 + 0x28) * 2 + *(int *)(v6 + 0x22));
            if (v4 != 0xffff) {
                v2 = v4 & 0xff;
            }
            v5 = v5 + 1;
            v3 = v3 + v2 + (unsigned)(*(int *)(v6 + 8) < 0);
        } while (a1[v5] != '\0');
    }
    return v3;
}
