// 4:7438 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_CopyName" is 120 bytes, declared 78
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=62 size=42 slots=13 regs_local=1 regs_eval=3 bytes=69 (patch 0005)
void __far CopyName(char *a1, char *a2)
{
    char *v1;
    char *v2;
    int v3;
    unsigned v4;
    char *v6;
    char *v7;
    int v8;
    int v9;
    unsigned l4;

    v8 = (int)((unsigned long)a1 >> 0x10);
    v6 = a1;
    for (v3 = 0x10; v3 != 0; v3 = v3 + -1) {
        v1 = v6;
        v6 = v6 + 1;
        *v1 = ' ';
    }
    v9 = (int)((unsigned long)a2 >> 0x10);
    v6 = (char *)a2;
    v4 = 0xffff;
    v7 = v6;
    do {
        if (v4 == 0) {
            break;
        }
        v4 = v4 - 1;
        v1 = v7;
        v7 = v7 + 1;
    } while (*v1 != '\0');
    l4 = ~v4 - 1;
    if (0x10 < (int)l4) {
        l4 = 0x10;
    }
    v7 = a1;
    for (v4 = l4 >> 1; v4 != 0; v4 = v4 - 1) {
        v2 = v7;
        v7 = v7 + 2;
        v1 = v6;
        v6 = v6 + 2;
        *(int *)v2 = *(int *)v1;
    }
    for (v4 = (unsigned)((l4 & 1) != 0); v4 != 0; v4 = v4 - 1) {
        v2 = v7;
        v7 = v7 + 1;
        v1 = v6;
        v6 = v6 + 1;
        *v2 = *v1;
    }
    a1[0xf] = '\0';
}
