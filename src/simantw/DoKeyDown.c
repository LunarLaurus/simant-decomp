// 1:0e8c OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoKeyDown" is 974 bytes, declared 1385
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=515 size=411 slots=118 regs_local=9 regs_eval=13 bytes=733 (patch 0005)
extern int __far Cheats;
extern int bHelp;
extern unsigned char edata[];
extern int mouse_state;
static int g_1048_01da;
static int g_1048_01dc;
extern void __far CheatKeys();
extern void __far DoEvent();
extern void __far Error();
extern int __far HelpKeyDown();
extern int __far MyGetTopWindow();
extern void __far WaitHundredths();
extern void __far WinPrintf();
extern int __far YellowCommandKey();
extern void __far myBeginSound();
extern int __far win_FindObject();
extern int __far win_ObjAddr();
extern void __far win_SetGroupSelectedObj();
extern void __far win_SetObjSelectedState();

void __far DoKeyDown(int a1, int a2, int a3, unsigned a4)
{
    int *v1;
    int *v2;
    char v3;
    int v4;
    unsigned v5;
    unsigned v6;
    unsigned v7;
    unsigned v8;
    int v9;
    unsigned char extraout_AH;
    unsigned char extraout_AH_00;
    unsigned char extraout_AH_01;
    unsigned char extraout_AH_02;
    unsigned char extraout_AH_03;
    unsigned char extraout_AH_04;
    unsigned char extraout_AH_05;
    unsigned char extraout_AH_06;
    unsigned char extraout_AH_07;
    unsigned char extraout_AH_08;
    unsigned v10;
    int *v11;
    unsigned char *v12;
    int *v13;
    char *v14;
    unsigned long v15;
    int auStack_94[6];
    char *pcStack_88;
    char *pcStack_86;
    char *pcStack_84;
    char *pcStack_82;
    int uStack_80;
    char *pcStack_7e;
    char *pcStack_7c;
    char *pcStack_7a;
    char *pcStack_78;
    char *pcStack_76;
    char *pcStack_74;
    char *pcStack_72;
    char *pcStack_70;
    char *pcStack_6e;
    char *pcStack_6c;
    unsigned char l2e[4];
    int l2a;
    unsigned char l1c;
    unsigned char l1b;
    unsigned l1a;
    unsigned l16;
    int l14;
    int l12;
    int l10;
    int lc;
    int la;
    int l6;
    int l4;

    v4 = MyGetTopWindow();
    if ((v4 != 0) && ((a4 & 0x4000) == 0) && ((a2 == 0x2d) || (a2 == 0x20))) {
        MyGetTopWindow();
        l4 = GETPROP();
        if (l4 == -1) {
            return;
        }
        GETCURSORPOS();
        SCREENTOCLIENT();
        l14 = lc;
        l12 = la;
        l10 = win_FindObject();
        if (((char)l10 == '\0') && (bHelp == 0)) {
            return;
        }
        v10 = GETKEYSTATE();
        v5 = GETKEYSTATE();
        v6 = GETKEYSTATE();
        v7 = GETKEYSTATE();
        v8 = GETKEYSTATE();
        v14 = (char *)")(%#x)\n";
        v15 = GETKEYSTATE();
        v4 = (int)(v15 >> 0x10);
        l1a = (-(unsigned)((v10 & 1) != 0) & 0x80) | (-(unsigned)((v5 & 1) != 0) & 0x40) | (-(unsigned)((v6 & 1) != 0) & 0x10) | (-(unsigned)((v7 & 1) != 0) & 0x20) | (-(unsigned)((v8 & 0x8000) != 0) & 3) | (-(unsigned)((v15 & 0x8000) != 0) & 4);
        if (((a2 == 0x2d) || (a2 == 0x20)) && ((char)l10 != '\0') && (bHelp == 0)) {
            pcStack_6c = (char *)")(%#x)\n";
            v14 = (char *)0x1030;
            pcStack_6e = (char *)0xfd0;
            v9 = win_ObjAddr();
            l6 = v4;
            if ((*(unsigned char *)(v9 + 0x24) & 2) != 0) {
                if ((*(unsigned char *)(v9 + 0x24) & 8) == 0) {
                    if ((*(unsigned char *)(v9 + 0x25) & 8) != 0) {
                        pcStack_6c = (char *)".\n";
                        pcStack_6e = (char *)0x1e4;
                        pcStack_70 = (char *)0x1030;
                        pcStack_72 = (char *)".\n";
                        WinPrintf();
                        pcStack_6c = (char *)l10;
                        pcStack_6e = (char *)"Tempo: %lu %#lx\n";
                        pcStack_70 = (char *)"id Note Length.\n";
                        win_SetObjSelectedState();
                        pcStack_6c = (char *)0x1030;
                        pcStack_6e = (char *)"ngth.\n";
                        WaitHundredths();
                        pcStack_6c = (char *)".\n";
                        pcStack_6e = (char *)0x201;
                        pcStack_70 = (char *)"Tempo: %lu %#lx\n";
                        pcStack_72 = (char *)"nd Queue Full.\n";
                        WinPrintf();
                        pcStack_6c = (char *)l10;
                        pcStack_6e = (char *)"Tempo: %lu %#lx\n";
                        pcStack_70 = (char *)"Count.\n";
                        win_SetObjSelectedState();
                        pcStack_6c = (char *)".\n";
                        pcStack_6e = (char *)0x224;
                        pcStack_70 = (char *)0x1030;
                        v14 = (char *)"Tempo: %lu %#lx\n";
                        pcStack_72 = (char *)"th.\n";
                        WinPrintf();
                    }
                } else if ((*(unsigned char *)(v9 + 0x24) & 0x20) == 0) {
                    pcStack_6c = (char *)l10;
                    pcStack_6e = (char *)0x1030;
                    v14 = (char *)0x1030;
                    pcStack_70 = (char *)"command\n";
                    win_SetObjSelectedState();
                } else {
                    pcStack_6c = (char *)(unsigned)*(unsigned char *)(v9 + 0x20);
                    pcStack_6e = (char *)l4;
                    pcStack_70 = (char *)0x1030;
                    v14 = (char *)0x1030;
                    pcStack_72 = (char *)"etTempo: %lu %#lx\n";
                    win_SetGroupSelectedObj();
                }
            }
        }
        pcStack_6c = l2e;
        pcStack_6e = (char *)0x0;
        pcStack_70 = (char *)0x100;
        pcStack_72 = (char *)0x100;
        pcStack_74 = (char *)0x1;
        pcStack_78 = (char *)"nd Queue Full.\n";
        pcStack_76 = v14;
        v4 = PEEKMESSAGE();
        if ((v4 == 0) || ((l2a != 0x2d) && (l2a != 0x20) && (l2a != 0x2e))) {
            if ((a2 == 0x2d) || (a2 == 0x20)) {
                v10 = 0x200;
            } else {
                v10 = 0;
            }
            pcStack_6c = (char *)")(%#x)\n";
            pcStack_6e = (char *)"myBeginSound: Error trying to out mci wave.\n";
            GETKEYSTATE();
            pcStack_6e = (char *)0x20;
            pcStack_70 = (char *)")(%#x)\n";
            pcStack_72 = (char *)"nd: Error trying to out mci wave.\n";
            GETKEYSTATE();
            pcStack_72 = (char *)0x2d;
            pcStack_74 = (char *)")(%#x)\n";
            pcStack_76 = (char *)" trying to out mci wave.\n";
            GETKEYSTATE();
            pcStack_76 = (char *)0x2;
            pcStack_78 = (char *)")(%#x)\n";
            pcStack_7a = (char *)"iOutWave(flags)(%#x)\n";
            GETKEYSTATE();
            pcStack_7a = (char *)0x2e;
            pcStack_7c = (char *)")(%#x)\n";
            pcStack_7e = (char *)"lags)(%#x)\n";
            GETKEYSTATE();
            v5 = (unsigned)(((extraout_AH_04 | extraout_AH_05 | extraout_AH_06) & 0x80) != 0) | (-(unsigned)(((extraout_AH_07 | extraout_AH_08) & 0x80) != 0) & 2);
            if (a2 == 0x2e) {
                v6 = 0x800;
                goto LAB_1000_1168;
            }
        } else {
            if ((l2a == 0x2d) || (l2a == 0x20)) {
                v10 = 0x2000;
            } else {
                v10 = 0;
            }
            pcStack_6c = (char *)")(%#x)\n";
            pcStack_6e = (char *)"ent\n";
            GETKEYSTATE();
            pcStack_6e = (char *)0x20;
            pcStack_70 = (char *)")(%#x)\n";
            pcStack_72 = (char *)"wn command: %#x\n";
            GETKEYSTATE();
            pcStack_72 = (char *)0x2d;
            pcStack_74 = (char *)")(%#x)\n";
            pcStack_76 = (char *)"d: %#x\n";
            GETKEYSTATE();
            pcStack_76 = (char *)0x2;
            pcStack_78 = (char *)")(%#x)\n";
            pcStack_7a = (char *)"\n";
            GETKEYSTATE();
            pcStack_7a = (char *)0x2e;
            pcStack_7c = (char *)")(%#x)\n";
            pcStack_7e = (char *)"ck 0 missing\n";
            GETKEYSTATE();
            v5 = (unsigned)(((extraout_AH | extraout_AH_00 | extraout_AH_01) & 0x80) != 0) | (-(unsigned)(((extraout_AH_02 | extraout_AH_03) & 0x80) != 0) & 2);
            if (l2a == 0x2e) {
                v6 = 0x4000;
                goto LAB_1000_1168;
            }
        }
        v6 = 0;
LAB_1000_1168:
        ((char *)&l16)[0] = (unsigned char)v5;
        mouse_state = (unsigned char)l16;
        pcStack_7e = (char *)a2;
        uStack_80 = 2;
        pcStack_82 = (char *)")(%#x)\n";
        pcStack_84 = (char *)"ginSound:  WaveHeader(%lu)(%#x)\n";
        l16 = v6 | v5 | v10;
        l1c = Ordinal_131();
        pcStack_82 = (char *)a2;
        pcStack_84 = (char *)0x0;
        pcStack_86 = (char *)")(%#x)\n";
        pcStack_88 = (char *)"veHeader(%lu)(%#x)\n";
        l1b = Ordinal_131();
        v13 = auStack_94;
        v11 = (int *)&l1c;
        for (v4 = 8; v4 != 0; v4 = v4 + -1) {
            v2 = v13;
            v13 = v13 + 1;
            v1 = v11;
            v11 = v11 + 1;
            *v2 = *v1;
        }
        DoEvent();
        return;
    }
    v4 = HelpKeyDown();
    if (v4 != 0) {
        return;
    }
    v4 = YellowCommandKey();
    if (v4 != 0) {
        return;
    }
    if ((a2 == 0x25) || (a2 == 0x26) || (a2 == 0x27) || (a2 == 0x28)) {
        GETCURSORPOS();
        if (a2 == 0x25) {
            l6 = l6 + -8;
        } else if (a2 == 0x26) {
            l4 = l4 + -8;
        } else if (a2 == 0x27) {
            l6 = l6 + 8;
        } else if (a2 == 0x28) {
            l4 = l4 + 8;
        }
        SETCURSORPOS();
        return;
    }
    if (a2 == 0xd) {
        g_1048_01da = v4;
        g_1048_01dc = v4;
        return;
    }
    if (a2 < 0x41) {
        return;
    }
    if (0x5a < a2) {
        return;
    }
    v10 = GETASYNCKEYSTATE();
    if ((v10 & 0x8000) == 0) {
        v4 = Ordinal_131();
        if ((*(unsigned char *)(v4 + -0x52cd) & 1) != 0) {
            v3 = Ordinal_131();
            v3 = v3 + ' ';
            goto LAB_1000_12ce;
        }
    } else {
        v4 = Ordinal_131();
        if ((*(unsigned char *)(v4 + -0x52cd) & 2) != 0) {
            v3 = Ordinal_131();
            v3 = v3 + -0x20;
            goto LAB_1000_12ce;
        }
    }
    v3 = Ordinal_131();
LAB_1000_12ce:
    ((unsigned char *)edata)[g_1048_01da] = v3;
    g_1048_01da = g_1048_01da + 1;
    if (g_1048_01da == 4) {
        g_1048_01da = 0;
    }
    if (g_1048_01dc < 4) {
        g_1048_01dc = g_1048_01dc + 1;
    }
    if (g_1048_01dc == 4) {
        v4 = 0;
        if (Cheats != '\0') {
            v12 = (unsigned char *)0x83bc;
            v3 = (char)g_1048_01da;
            do {
                if (((unsigned char)~((unsigned char *)edata)[g_1048_01da & 3] == *v12) && ((unsigned char)~((unsigned char *)edata)[(unsigned char)(v3 + 1) & 3] == v12[1]) && (((unsigned char)~((unsigned char *)edata)[(unsigned char)(v3 + 2) & 3] == v12[2]) && ((unsigned char)~((unsigned char *)edata)[(unsigned char)(v3 - 1) & 3] == v12[3]))) {
                    break;
                }
                v4 = v4 + 1;
                v12 = v12 + 4;
            } while (*v12 != 0);
        }
        if (*(char *)(v4 * 4 + -0x7c44) != '\0') {
            CheatKeys();
            return;
        }
    }
    return;
}
