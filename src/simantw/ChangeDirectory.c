// 3:90dc OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ChangeDirectory" is 434 bytes, declared 364
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=167 size=70 slots=37 regs_local=12 regs_eval=6 bytes=292 (patch 0005)
static int g_1048_c010;
extern void __far UpdateListBox();
extern int __far strchr();

int __far ChangeDirectory(int a1, char *a2, int a3, int *a4)
{
    char *v1;
    char v2;
    unsigned v3;
    int v4;
    unsigned v5;
    char *v6;
    char *v7;
    long v8;
    char *v9;
    char __far *l110;
    char l108;
    char acStack_107[257];
    int l6;
    char l3;

    GETDLGITEMTEXT(0, 0x80, a2, a3, 0x191);
    a2[0x7f] = '\0';
    v6 = (char *)"";
    v3 = strchr(a2, a3, 0x2a, a1);
    v5 = v5 | v3;
    if (v5 == 0) {
        v6 = (char *)"";
        v4 = strchr(a2, a3, 0x3f, a1);
        if ((v5 == 0) && (v4 == 0)) {
            if (a4 == (int *)&g_1048_c010) {
                v6 = (char *)")(%#x)\n";
                v8 = SENDDLGITEMMESSAGE((char *)"", 0, 0, 0, 0x409, 0x194);
                if (v8 != -1) {
                    goto LAB_1010_914a;
                }
            }
            return 0;
        }
    }
LAB_1010_914a:
    v4 = LSTRLEN(v6, a2);
    v6 = a2 + v4;
    v2 = *v6;
    l6 = a3;
    while ((v2 != ':') && (*v6 != '\\') && (a2 < v6)) {
        v9 = (char *)ANSIPREV((char *)")(%#x)\n", v6, l6, a2);
        l6 = (int)((unsigned long)v9 >> 0x10);
        v2 = *v9;
        v6 = (char *)v9;
    }
    if ((*v6 == ':') || (*v6 == '\\')) {
        l110 = (char __far *)(((long)l6 << 16) | (unsigned)(v6 + 1));
        LSTRCPY((char *)")(%#x)\n", v6 + 1, l6, 0x9f10);
        l3 = *l110;
        LSTRCPY((char *)")(%#x)\n", a2, a3, &l108);
        *l110 = l3;
        v6[(int)(acStack_107 + -(int)a2)] = '\0';
    } else {
        LSTRCPY((char *)")(%#x)\n", a2, a3, 0x9f10);
        l108 = '\0';
    }
    if (l108 != '\0') {
        v6 = &l108;
        v5 = 0xffff;
        do {
            if (v5 == 0) {
                break;
            }
            v5 = v5 - 1;
            v9 = v6;
            v6 = v6 + 1;
        } while (*v9 != '\0');
        v5 = ~v5;
        v6 = v6 + -v5;
        v7 = (char *)0x94a0;
        for (v3 = v5 >> 1; v3 != 0; v3 = v3 - 1) {
            v1 = v7;
            v7 = v7 + 2;
            v9 = v6;
            v6 = v6 + 2;
            *(int *)v1 = *(int *)v9;
        }
        for (v5 = (unsigned)((v5 & 1) != 0); v5 != 0; v5 = v5 - 1) {
            v1 = v7;
            v7 = v7 + 1;
            v9 = v6;
            v6 = v6 + 1;
            *v1 = *v9;
        }
    }
    UpdateListBox(a1, a4);
    return 1;
}
