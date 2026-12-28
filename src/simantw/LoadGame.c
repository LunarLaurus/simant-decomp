// 3:9fa0 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_LoadGame" is 710 bytes, declared 669
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=269 size=41 slots=13 regs_local=9 regs_eval=6 bytes=499 (patch 0005)
extern int __far CurGameType;
extern int __far EditMsgDelay;
extern int __far JustXfered;
extern int __far LastThemeTime;
extern int MapPlane;
extern int MeLocX;
extern int MeLocY;
extern int MePlane;
extern int __far MiscStrs;
extern int __far TimeTemp;
extern int errno;
extern int __far gGameNeedsSaving;
extern int rootWnd;
extern unsigned char sys_errlist[];
static int __far g_1038_9572;
static int g_1048_c176;
static int g_1048_c178;
static int g_1048_c17a;
extern void __far CenterEdit();
extern void __far DoLoadInitializations();
extern void __far EditMessage();
extern void __far Error();
extern int __far FileSelect();
extern void __far GenerateTutorial();
extern void __far InitSimVars();
extern void __far PauseGame();
extern void __far RandYard();
extern int __far SaveGame();
extern void __far SeedSRand();
extern void __far SetDefaultWindows();
extern void __far SetEditWinTitle();
extern void __far SetMenuEntries();
extern void __far StopSong();
extern int __far strcmpi();
extern int __far strrchr();

int __far LoadGame(void)
{
    char *v1;
    char *v2;
    int *v3;
    int v4;
    int *v5;
    int v6;
    int v7;
    int v8;
    unsigned v9;
    unsigned v10;
    char *in_DX;
    char *v11;
    long v13;
    int v14;
    char l6e[100];
    int la;
    int l8;
    char *l6;

    la = 0;
    if (gGameNeedsSaving != 0) {
        v4 = 0;
        do {
            v14 = rootWnd;
            v13 = MESSAGEBOX(0, (char *)"\n", (char *)"SimAnt Load", (char *)".\n", (char *)"Do you want to save the current ant hill?", (char *)".\n");
            in_DX = (char *)((unsigned long)v13 >> 0x10);
            if ((int)v13 == 2) {
                return 0;
            }
            if (((int)v13 != 6) || (v6 = SaveGame(0, v14), v6 != 0)) {
                v4 = 1;
            }
        } while (!v4);
    }
    v7 = FileSelect(l6e);
    v6 = la;
    if (v7 != 0) {
        v11 = l6e;
        v9 = 0xffff;
        do {
            if (v9 == 0) {
                break;
            }
            v9 = v9 - 1;
            v1 = v11;
            v11 = v11 + 1;
        } while (*v1 != '\0');
        v9 = ~v9;
        v11 = v11 + -v9;
        l6 = (char *)0x9520;
        for (v10 = v9 >> 1; v10 != 0; v10 = v10 - 1) {
            v2 = l6;
            l6 = l6 + 2;
            v1 = v11;
            v11 = v11 + 2;
            *(int *)v2 = *(int *)v1;
        }
        for (v9 = (unsigned)((v9 & 1) != 0); v9 != 0; v9 = v9 - 1) {
            v2 = l6;
            l6 = l6 + 1;
            v1 = v11;
            v11 = v11 + 1;
            *v2 = *v1;
        }
        v11 = (char *)".\n";
        *(int __far *)&gGameNeedsSaving = 0;
        l6 = (char *)strrchr(l6e);
        if ((in_DX == (char *)0x0) && (l6 == (char *)0x0)) {
            l6 = l6e;
            in_DX = 0;
        } else {
            l6 = l6 + 1;
        }
        v3 = (int *)*(long __far *)&MiscStrs;
        v6 = strcmpi(l6, in_DX, *v3, ((int *)v3)[1]);
        if (v6 == 0) {
            GenerateTutorial();
            SetEditWinTitle((char *)"Tutorial Game", (char *)".\n");
            InitSimVars();
            SeedSRand();
            EditMessage(0, 0, 0xfffe, 0xffff, 1);
            v6 = 1;
            SetDefaultWindows();
            if (MePlane == MapPlane) {
                CenterEdit(MeLocX, *(long *)&MeLocY);
            }
        } else {
            SetEditWinTitle(l6, in_DX);
            l8 = _LOPEN((char *)"", 0, l6e);
            if (l8 < 1) {
                Error(*(int *)((unsigned char *)sys_errlist + errno * 4), *(int *)(errno * 4 + -0x5092));
                v6 = la;
            } else {
                v7 = -0x6a90;
                v6 = g_1038_9572;
                while (v6 != 0) {
                    v6 = *(int *)(v7 + 10);
                    v7 = v7 + 8;
                }
                *(int __far *)&JustXfered = 1;
                v14 = *(int *)&g_1048_c176;
                *(int *)0x8070 = 0;
                *(int __far *)&LastThemeTime = 0;
                v14 = *(int *)&g_1048_c178;
                *(int __far *)&TimeTemp = 300;
                *(int *)0x9b12 = 0;
                v14 = *(int *)&g_1048_c17a;
                *(int *)0x9ea0 = 0;
                *(int __far *)&EditMsgDelay = 0;
                RandYard();
                v6 = *(int *)0x9572;
                v11 = (char *)0x1030;
                v5 = (int *)0x9570;
                while (v6 != 0) {
                    v6 = v5[1];
                    v7 = *v5;
                    v8 = _LREAD(v11, v6 * v7, v5[2], v5[3]);
                    if ((v6 * v7) != v8) {
                        v11 = (char *)"Tempo: %lu %#lx\n";
                        Error((char *)"  Read error  \ngame not loaded");
                        *(int __far *)&CurGameType = 0xffff;
                        v6 = la;
                        goto LAB_1010_a206;
                    }
                    v6 = v5[5];
                    v11 = (char *)")(%#x)\n";
                    v5 = v5 + 4;
                }
                v11 = (char *)0x1000;
                EditMessage(0, 0, 0xfffe, 0xffff, 1);
                v6 = 1;
LAB_1010_a206:
                _LCLOSE(v11, l8);
            }
            if (v6 == 0) {
                return 0;
            }
            DoLoadInitializations();
            v11 = 0;
        }
        SetMenuEntries();
        PauseGame(1);
        if (*(int *)0x85f4 == 0) {
            StopSong();
        }
    }
    return v6;
}
