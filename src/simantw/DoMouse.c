// 1:13f6 OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoMouse" is 734 bytes, declared 1077
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=410 size=343 slots=96 regs_local=10 regs_eval=10 bytes=535 (patch 0005)
extern int bHelp;
extern int lastProxObj;
extern int mouse_state;
extern int ribbonBarWnd;
extern int rootWnd;
extern void __far DoEvent();
extern int __far MyGetTopWindow();
extern void __far Quit();
extern void __far WaitHundredths();
extern void __far WinPrintf();
extern void __far _win_SetProxItem();
extern void __far win_Close();
extern int __far win_FindObject();
extern int __far win_ObjAddr();
extern void __far win_SetGroupSelectedObj();
extern void __far win_SetObjSelectedState();
extern int __far win_WinAddr();

void __far DoMouse(int a1, int a2, int a3, int a4, int a5)
{
    int *v1;
    int *v2;
    int v3;
    unsigned v5;
    unsigned v6;
    unsigned v7;
    unsigned v8;
    unsigned v9;
    unsigned v10;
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
    unsigned char extraout_AH_09;
    unsigned char extraout_AH_10;
    unsigned char extraout_AH_11;
    unsigned char extraout_AH_12;
    unsigned char extraout_AH_13;
    int v11;
    int *v12;
    int *v13;
    char *v14;
    long v15;
    int auStack_7c[7];
    char *pcStack_6e;
    char *pcStack_6c;
    char *pcStack_6a;
    char *pcStack_68;
    char *pcStack_66;
    char *pcStack_64;
    char *pcStack_62;
    char *pcStack_60;
    char *pcStack_5e;
    char *pcStack_5c;
    char *pcStack_5a;
    char *pcStack_58;
    int uStack_56;
    char *pcStack_54;
    char *pcStack_52;
    char *pcStack_50;
    char *pcStack_4e;
    char *pcStack_4c;
    char *pcStack_4a;
    char *pcStack_48;
    char *pcStack_46;
    char *pcStack_44;
    char *pcStack_42;
    char *pcStack_40;
    char l28;
    int l1c;
    unsigned l1a;
    unsigned l16;
    int l14;
    unsigned l10;
    int lc;
    int l4;

    if (a1 != rootWnd) {
        pcStack_40 = (char *)"(done)\n";
        v3 = MyGetTopWindow();
        if ((v3 == a1) || (a1 == ribbonBarWnd)) {
            pcStack_40 = (char *)0x240;
            pcStack_42 = (char *)0x1030;
            pcStack_44 = (char *)" FAILURE(%d)\n";
            v15 = GETPROP();
            v11 = (int)((unsigned long)v15 >> 0x10);
            l4 = (int)v15;
            if (l4 != -1) {
                pcStack_40 = (char *)")(%#x)\n";
                pcStack_42 = (char *)0x143d;
                v3 = win_WinAddr();
                if ((a2 == 0x201) && ((*(unsigned char *)(v3 + 0x1c) & 1) != 0)) {
                    pcStack_40 = (char *)0x1030;
                    pcStack_42 = (char *)"ufnest";
                    win_Close();
                    return;
                }
                lc = a4;
                pcStack_40 = (char *)&lc;
                pcStack_42 = (char *)l4;
                pcStack_44 = (char *)0x1030;
                pcStack_46 = (char *)"ilebufover";
                l10 = win_FindObject();
                if (((l10 & 0xff) != 0) || (bHelp != 0)) {
                    pcStack_40 = (char *)0x1030;
                    pcStack_42 = (char *)"bufover";
                    v3 = win_ObjAddr();
                    pcStack_40 = (char *)0x1030;
                    pcStack_42 = (char *)"ptile";
                    v5 = GETKEYSTATE();
                    pcStack_42 = (char *)0x14;
                    pcStack_44 = (char *)")(%#x)\n";
                    pcStack_46 = (char *)"LifeAndTile: something went wrong\n";
                    v6 = GETKEYSTATE();
                    pcStack_46 = (char *)0x91;
                    pcStack_48 = (char *)")(%#x)\n";
                    pcStack_4a = (char *)": something went wrong\n";
                    v7 = GETKEYSTATE();
                    pcStack_4a = (char *)0x90;
                    pcStack_4c = (char *)")(%#x)\n";
                    pcStack_4e = (char *)" went wrong\n";
                    v8 = GETKEYSTATE();
                    pcStack_4e = (char *)0x10;
                    pcStack_50 = (char *)")(%#x)\n";
                    pcStack_52 = (char *)"g\n";
                    v9 = GETKEYSTATE();
                    pcStack_52 = (char *)0x11;
                    pcStack_54 = (char *)")(%#x)\n";
                    v14 = (char *)")(%#x)\n";
                    uStack_56 = 0x14e7;
                    v10 = GETKEYSTATE();
                    l1a = (-(unsigned)((v6 & 1) != 0) & 0x40) | (-(unsigned)((v5 & 1) != 0) & 0x80) | (-(unsigned)((v7 & 1) != 0) & 0x10) | (-(unsigned)((v8 & 1) != 0) & 0x20) | (-(unsigned)((v9 & 0x8000) != 0) & 3) | (-(unsigned)((v10 & 0x8000) != 0) & 4);
                    if ((bHelp == 0) && (a2 == 0x201)) {
                        uStack_56 = 0x11;
                        pcStack_58 = (char *)")(%#x)\n";
                        v14 = (char *)")(%#x)\n";
                        pcStack_5a = (char *)"alogWaitInit - Overflow";
                        v5 = GETASYNCKEYSTATE();
                        if (((v5 & 0x8000) == 0) && ((*(unsigned char *)(v3 + 0x24) & 2) != 0)) {
                            if ((*(unsigned char *)(v3 + 0x24) & 8) == 0) {
                                if ((*(unsigned char *)(v3 + 0x25) & 8) != 0) {
                                    pcStack_5a = (char *)((*(unsigned char *)(v3 + 0x24) & 4) >> 2);
                                    pcStack_5c = (char *)".\n";
                                    pcStack_5e = (char *)0x246;
                                    pcStack_60 = (char *)")(%#x)\n";
                                    pcStack_62 = (char *)"";
                                    WinPrintf();
                                    pcStack_5a = (char *)(unsigned)((*(unsigned char *)(v3 + 0x24) & 4) == 0);
                                    pcStack_5e = (char *)"Tempo: %lu %#lx\n";
                                    pcStack_60 = (char *)0x15e5;
                                    pcStack_5c = (char *)l10;
                                    win_SetObjSelectedState();
                                    pcStack_5a = (char *)0x5;
                                    pcStack_5c = (char *)0x1030;
                                    pcStack_5e = (char *)0x15ef;
                                    WaitHundredths();
                                    pcStack_5a = (char *)((*(unsigned char *)(v3 + 0x24) & 4) >> 2);
                                    pcStack_5c = (char *)".\n";
                                    pcStack_5e = (char *)0x261;
                                    pcStack_60 = (char *)"Tempo: %lu %#lx\n";
                                    pcStack_62 = (char *)"hrome patterns.";
                                    WinPrintf();
                                    pcStack_5a = (char *)(unsigned)((*(unsigned char *)(v3 + 0x24) & 4) == 0);
                                    pcStack_5e = (char *)"Tempo: %lu %#lx\n";
                                    pcStack_60 = (char *)" monochrome patterns.";
                                    pcStack_5c = (char *)l10;
                                    win_SetObjSelectedState();
                                    pcStack_5a = (char *)((*(unsigned char *)(v3 + 0x24) & 4) >> 2);
                                    pcStack_5c = (char *)".\n";
                                    pcStack_5e = (char *)0x282;
                                    pcStack_60 = (char *)0x1030;
                                    v14 = (char *)"Tempo: %lu %#lx\n";
                                    pcStack_62 = (char *)"Routine: Quit\n";
                                    WinPrintf();
                                }
                            } else if ((*(unsigned char *)(v3 + 0x24) & 0x20) == 0) {
                                pcStack_5a = (char *)(unsigned)((*(unsigned char *)(v3 + 0x24) & 4) == 0);
                                pcStack_5e = (char *)")(%#x)\n";
                                v14 = (char *)0x1030;
                                pcStack_60 = (char *)0x15a5;
                                pcStack_5c = (char *)l10;
                                win_SetObjSelectedState();
                            } else {
                                pcStack_5c = (char *)(unsigned)*(unsigned char *)(v3 + 0x20);
                                pcStack_5e = (char *)l4;
                                pcStack_60 = (char *)")(%#x)\n";
                                v14 = (char *)0x1030;
                                pcStack_62 = (char *)0x158c;
                                pcStack_5a = (char *)l10;
                                win_SetGroupSelectedObj();
                            }
                        }
                    }
                    if (((*(unsigned char *)(v3 + 0x24) & 0x10) != 0) && (v5 = *(unsigned *)&lastProxObj ^ l10, ((v5 >> 8) & 0xff) == 0) && (l28 = (char)v5, l28 != '\0')) {
                        pcStack_5e = (char *)"o save the current ant hill?";
                        pcStack_5c = v14;
                        pcStack_5a = (char *)l10;
                        _win_SetProxItem();
                    }
                    l14 = lc;
                    switch (a2) {
                    case 0x201:
                    case 0x204:
                        pcStack_5a = (char *)0x1;
                        pcStack_5c = (char *)0x1000;
                        pcStack_5e = (char *)0x16a5;
                        GETKEYSTATE();
                        pcStack_5e = (char *)0x20;
                        pcStack_60 = (char *)")(%#x)\n";
                        pcStack_62 = (char *)"er 1.34 Sep 16 1992 13:01:13";
                        GETKEYSTATE();
                        pcStack_62 = (char *)0x2d;
                        pcStack_64 = (char *)")(%#x)\n";
                        pcStack_66 = (char *)"ep 16 1992 13:01:13";
                        GETKEYSTATE();
                        pcStack_66 = (char *)0x2;
                        pcStack_68 = (char *)")(%#x)\n";
                        pcStack_6a = (char *)"lename specified.";
                        GETKEYSTATE();
                        pcStack_6a = (char *)0x2e;
                        pcStack_6c = (char *)")(%#x)\n";
                        pcStack_6e = (char *)"ecified.";
                        GETKEYSTATE();
                        l10 = (unsigned)(((extraout_AH | extraout_AH_00 | extraout_AH_01) & 0x80) != 0) | (-(unsigned)(((extraout_AH_02 | extraout_AH_03) & 0x80) != 0) & 2);
                        if (a2 == 0x201) {
                            v5 = 0x200;
                        } else {
                            v5 = 0x800;
                        }
                        l16 = v5 | l10;
                        v5 = l16;
                        ((char *)&l16)[0] = (unsigned char)l10;
                        mouse_state = (unsigned char)l16;
                        break;
                    case 0x202:
                    case 0x205:
                        pcStack_5a = (char *)0x1;
                        pcStack_5c = (char *)0x1000;
                        pcStack_5e = (char *)"nt Files(*.ANT)";
                        GETKEYSTATE();
                        pcStack_5e = (char *)0x20;
                        pcStack_60 = (char *)")(%#x)\n";
                        pcStack_62 = (char *)".ANT)";
                        GETKEYSTATE();
                        pcStack_62 = (char *)0x2d;
                        pcStack_64 = (char *)")(%#x)\n";
                        pcStack_66 = (char *)0x172c;
                        GETKEYSTATE();
                        pcStack_66 = (char *)0x2;
                        pcStack_68 = (char *)")(%#x)\n";
                        pcStack_6a = (char *)"d Ant Hill";
                        GETKEYSTATE();
                        pcStack_6a = (char *)0x2e;
                        pcStack_6c = (char *)")(%#x)\n";
                        pcStack_6e = (char *)"l";
                        GETKEYSTATE();
                        mouse_state = (((extraout_AH_04 | extraout_AH_05 | extraout_AH_06) & 0x80) != 0) | (-(((extraout_AH_07 | extraout_AH_08) & 0x80) != 0) & 2U);
                        return;
                    case 0x203:
                    case 0x206:
                        pcStack_5a = (char *)0x1;
                        pcStack_5c = (char *)0x1000;
                        pcStack_5e = (char *)0x178d;
                        GETKEYSTATE();
                        pcStack_5e = (char *)0x20;
                        pcStack_60 = (char *)")(%#x)\n";
                        pcStack_62 = (char *)0x1797;
                        GETKEYSTATE();
                        pcStack_62 = (char *)0x2d;
                        pcStack_64 = (char *)")(%#x)\n";
                        pcStack_66 = (char *)"Replace existing: %s.ANT";
                        GETKEYSTATE();
                        pcStack_66 = (char *)0x2;
                        pcStack_68 = (char *)")(%#x)\n";
                        pcStack_6a = (char *)"lace existing: %s";
                        GETKEYSTATE();
                        pcStack_6a = (char *)0x2e;
                        pcStack_6c = (char *)")(%#x)\n";
                        pcStack_6e = (char *)"ing: %s";
                        GETKEYSTATE();
                        l10 = (unsigned)(((extraout_AH_09 | extraout_AH_10 | extraout_AH_11) & 0x80) != 0) | (-(unsigned)(((extraout_AH_12 | extraout_AH_13) & 0x80) != 0) & 2);
                        if (a2 == 0x203) {
                            v5 = 0x2000;
                        } else {
                            v5 = 0x4000;
                        }
                        l16 = v5 | l10;
                        v5 = l16;
                        ((char *)&l16)[0] = (unsigned char)l10;
                        mouse_state = (unsigned char)l16;
                        if (*(char *)(v3 + 0x21) == '\x05') {
                            return;
                        }
                        if (*(char *)(v3 + 0x21) == '\x11') {
                            return;
                        }
                        if (*(char *)(v3 + 0x21) == '\r') {
                            return;
                        }
                        break;
                    default:
                        goto switchD_1000_168c_default;
                    }
                    l16 = v5;
                    v13 = auStack_7c;
                    v12 = &l1c;
                    for (v3 = 8; v3 != 0; v3 = v3 + -1) {
                        v2 = v13;
                        v13 = v13 + 1;
                        v1 = v12;
                        v12 = v12 + 1;
                        *v2 = *v1;
                    }
                    DoEvent();
                }
            }
        }
    }
switchD_1000_168c_default:
    ;
}
