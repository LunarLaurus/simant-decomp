// 4:78f8 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_NbPostListen" is 378 bytes, declared 320
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=200 size=58 slots=16 regs_local=7 regs_eval=8 bytes=263 (patch 0005)
static int g_1048_cb72;
static int g_1048_cb7c;
static int g_1048_cb8b;
static int g_1048_cb8c;
static int g_1048_cb9b;
static int g_1048_cb9c;
static int g_1048_cb9d;
static int g_1048_cb9e;
static int g_1048_cba0;
static int g_1048_cb73;
extern void __far DebugWinPrintf();
extern void __far NetBios();

unsigned char __far NbPostListen(char *a1, char *a2, unsigned char a3, unsigned char a4, int a5, int a6)
{
    unsigned char *v1;
    int *v2;
    char *v3;
    char *v4;
    int v5;
    unsigned v6;
    unsigned char *v7;
    int *v8;
    char *v10;
    int v11;
    unsigned l4;

    v7 = (unsigned char *)&g_1048_cb72;
    for (v5 = 0x40; v5 != 0; v5 = v5 + -1) {
        v1 = v7;
        v7 = v7 + 1;
        *v1 = 0;
    }
    g_1048_cb72 = 0x91;
    v8 = (int *)&g_1048_cb7c;
    for (v5 = 0x10; v5 != 0; v5 = v5 + -1) {
        v2 = v8;
        v8 = (int *)((int)v8 + 1);
        *(unsigned char *)v2 = 0x20;
    }
    v11 = (int)((unsigned long)a2 >> 0x10);
    v6 = 0xffff;
    v10 = a2;
    do {
        if (v6 == 0) {
            break;
        }
        v6 = v6 - 1;
        v3 = v10;
        v10 = v10 + 1;
    } while (*v3 != '\0');
    l4 = ~v6 - 1;
    if (0x10 < (int)l4) {
        l4 = 0x10;
    }
    v10 = (char *)&g_1048_cb7c;
    for (v6 = l4 >> 1; v6 != 0; v6 = v6 - 1) {
        v4 = v10;
        v10 = v10 + 2;
        v3 = a2;
        a2 = a2 + 2;
        *(int *)v4 = *(int *)v3;
    }
    for (v6 = (unsigned)((l4 & 1) != 0); v6 != 0; v6 = v6 - 1) {
        v4 = v10;
        v10 = v10 + 1;
        v3 = a2;
        a2 = a2 + 1;
        *v4 = *v3;
    }
    g_1048_cb8b = 0;
    v8 = (int *)&g_1048_cb8c;
    for (v5 = 0x10; v5 != 0; v5 = v5 + -1) {
        v2 = v8;
        v8 = (int *)((int)v8 + 1);
        *(unsigned char *)v2 = 0x20;
    }
    v11 = (int)((unsigned long)a1 >> 0x10);
    a2 = (char *)a1;
    v6 = 0xffff;
    v10 = a2;
    do {
        if (v6 == 0) {
            break;
        }
        v6 = v6 - 1;
        v3 = v10;
        v10 = v10 + 1;
    } while (*v3 != '\0');
    l4 = ~v6 - 1;
    if (0x10 < (int)l4) {
        l4 = 0x10;
    }
    v10 = (char *)&g_1048_cb8c;
    for (v6 = l4 >> 1; v6 != 0; v6 = v6 - 1) {
        v4 = v10;
        v10 = v10 + 2;
        v3 = a2;
        a2 = a2 + 2;
        *(int *)v4 = *(int *)v3;
    }
    for (v6 = (unsigned)((l4 & 1) != 0); v6 != 0; v6 = v6 - 1) {
        v4 = v10;
        v10 = v10 + 1;
        v3 = a2;
        a2 = a2 + 1;
        *v4 = *v3;
    }
    g_1048_cb9b = 0;
    g_1048_cb9c = a3;
    g_1048_cb9d = a4;
    g_1048_cb9e = a5;
    g_1048_cba0 = a6;
    NetBios();
    DebugWinPrintf((char *)"NetBIOS: PostListen(%s).\n", (char *)".\n", (int *)&g_1048_cb7c, (char *)".\n");
    if (g_1048_cb73 < 0x50) {
        v5 = (unsigned)g_1048_cb73 * 0x3c + -0x5810;
        a2 = (char *)"NetBIOS RetCode(%#x): %s\n";
    } else {
        if (g_1048_cb73 < 0xf0) {
            DebugWinPrintf((char *)"NetBIOS RetCode(%#x): Adapter malfunction.\n", (char *)".\n", g_1048_cb73);
            return g_1048_cb73;
        }
        v5 = (unsigned)g_1048_cb73 * 0x3c + -0x7d90;
        a2 = (char *)"NetBIOS RetCode(%#x): %s\n";
    }
    DebugWinPrintf(a2, (char *)".\n", g_1048_cb73, v5, (char *)"le to skip track.\n");
    return g_1048_cb73;
}
