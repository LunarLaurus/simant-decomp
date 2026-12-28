// 3:756e OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ExpDig" is 1128 bytes, declared 997
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=286 size=131 slots=60 regs_local=64 regs_eval=16 bytes=838 (patch 0005)
extern int __far ExitMapB;
extern unsigned char LifeB[];
extern unsigned char LifeR[];
extern int __far ListIndexB;
extern int __far ListIndexR;
extern unsigned char MapB[];
extern int MapPlane;
extern unsigned char MapR[];
extern int __far TileTotXB;
extern int __far TileTotXR;
extern int __far TileTotYB;
extern int __far TileTotYR;
extern int __far TilesDugB;
extern int __far TilesDugR;
extern int __far WindPromptStrs;
static int __far g_1040_8106;
static int __far g_1040_811c;
static int __far g_1040_9dde;
static int __far g_1040_9de4;
extern int __far DigMyNewHole();
extern void __far DigTileB();
extern void __far DigTileR();
extern int __far EditMessage();
extern int __far GetDir();
extern int __far IsItDigable();
extern void __far MakeNewHoleB();
extern void __far MakeNewHoleR();
extern void __far SmoothEdgesB();
extern void __far SmoothEdgesR();
extern int __far myBeginSound();

void __far ExpDig(unsigned a1, unsigned a2, int a3, int a4)
{
    unsigned copy_a1 = a1;
    int v1;
    unsigned v2;
    int v3;
    int v4;
    unsigned char v5;
    int v6;
    char *v7;
    int v8;
    int v9;
    int v10;

    v7 = (char *)".\n";
    v5 = *(unsigned char *)0x8602;
    v2 = GETASYNCKEYSTATE();
    if ((v2 & 0x8000) != 0) {
        v5 = v5 ^ 1;
    }
    do {
        if (v5 == 0) {
            v3 = MapPlane;
            if (-1 < v3) {
                if (v3 < 2) {
                    v3 = DigMyNewHole(copy_a1, a2);
                    if (v3 == 0) {
                        myBeginSound(1, 0, 0x7e);
                        v9 = 0x78;
                        v6 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
                        v3 = (int)*(long __far *)&WindPromptStrs;
                        v10 = *(int *)(v3 + 0x5a);
                        v6 = *(int *)(v3 + 0x58);
                        goto LAB_1010_763b;
                    }
LAB_1010_76aa:
                    v10 = 0x13;
LAB_1010_7916:
                    myBeginSound(v10, 0, 0x7e);
                } else if (v3 == 2) {
                    v3 = IsItDigable(2, copy_a1, a2);
                    if ((v3 != 0) && (a2 != 0)) {
                        DigTileB(copy_a1, a2);
                        if (a2 == 1) {
                            MakeNewHoleB(copy_a1);
                        }
                        goto LAB_1010_76aa;
                    }
                } else if ((v3 == 3) && (v3 = IsItDigable(3, copy_a1, a2), v3 != 0) && (a2 != 0)) {
                    DigTileR(copy_a1, a2);
                    if (a2 == 1) {
                        MakeNewHoleR(copy_a1);
                    }
                    goto LAB_1010_76aa;
                }
            }
        } else {
            v3 = MapPlane;
            if (-1 < v3) {
                if (v3 < 2) {
                    myBeginSound(1, 0, 0x7e);
                    v9 = 0xb4;
                    v6 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
                    v3 = (int)*(long __far *)&WindPromptStrs;
                    v10 = *(int *)(v3 + 0x56);
                    v6 = *(int *)(v3 + 0x54);
LAB_1010_763b:
                    EditMessage(v6, v10, v9, 0, 1);
                } else if (v3 == 2) {
                    v3 = IsItDigable(2, copy_a1, a2);
                    if ((v3 == 0) && (a2 != 0)) {
                        v3 = copy_a1 * 0x40 + a2;
                        if (((unsigned char *)LifeB)[v3] != '\0') {
                            v4 = ListIndexB;
                            while (v1 = v4, v1 != 0) {
                                v4 = v1 + -1;
                                v7 = 0;
                                if ((*(char *)(v1 + 0x3d17) != '\0') && (*(unsigned char *)(v1 + 0x3735) == copy_a1) && (*(unsigned char *)(v1 + 0x392b) == a2)) {
                                    *(unsigned char *)(v1 + 0x3d17) = 0;
                                }
                            }
                            ((unsigned char *)LifeB)[v3] = 0;
                        }
                        ((unsigned char *)MapB)[v3] = 0x2e;
                        ((unsigned char *)LifeB)[v3] = 0;
                        if (1 < TilesDugB) {
                            v8 = TileTotXB < copy_a1;
                            TileTotXB = TileTotXB - copy_a1;
                            g_1040_8106 = g_1040_8106 - ((int)copy_a1 >> 0xf) - (unsigned)v8;
                            if (g_1040_8106 < 0) {
                                g_1040_8106 = 0;
                                TileTotXB = 0;
                            }
                            v8 = TileTotYB < a2;
                            TileTotYB = TileTotYB - a2;
                            g_1040_811c = g_1040_811c - ((int)a2 >> 0xf) - (unsigned)v8;
                            if (g_1040_811c < 0) {
                                g_1040_811c = 0;
                                TileTotYB = 0;
                            }
                            TilesDugB = TilesDugB + -1;
                        }
                        SmoothEdgesB(copy_a1, a2 - 1);
                        SmoothEdgesB(copy_a1 + 1, a2);
                        SmoothEdgesB(copy_a1, a2 + 1);
                        SmoothEdgesB(copy_a1 - 1, a2);
                        *(unsigned char __far *)((char __far *)&ExitMapB + v3) = 0;
                        goto LAB_1010_7910;
                    }
                } else if ((v3 == 3) && (v3 = IsItDigable(3, copy_a1, a2), v3 == 0) && (a2 != 0)) {
                    v3 = copy_a1 * 0x40 + a2;
                    if (((unsigned char *)LifeR)[v3] != '\0') {
                        v4 = ListIndexR;
                        while (v1 = v4, v1 != 0) {
                            v4 = v1 + -1;
                            v7 = 0;
                            if ((*(char *)(v1 + 0x46e5) != '\0') && (*(unsigned char *)(v1 + 0x4103) == copy_a1) && (*(unsigned char *)(v1 + 0x42f9) == a2)) {
                                *(unsigned char *)(v1 + 0x46e5) = 0;
                            }
                        }
                        ((unsigned char *)LifeR)[v3] = 0;
                    }
                    ((unsigned char *)MapR)[v3] = 0x2e;
                    ((unsigned char *)LifeR)[v3] = 0;
                    if (1 < TilesDugR) {
                        v8 = TileTotXR < copy_a1;
                        TileTotXR = TileTotXR - copy_a1;
                        g_1040_9dde = g_1040_9dde - ((int)copy_a1 >> 0xf) - (unsigned)v8;
                        if (g_1040_9dde < 0) {
                            g_1040_9dde = 0;
                            TileTotXR = 0;
                        }
                        v8 = TileTotYR < a2;
                        TileTotYR = TileTotYR - a2;
                        g_1040_9de4 = g_1040_9de4 - ((int)a2 >> 0xf) - (unsigned)v8;
                        if (g_1040_9de4 < 0) {
                            g_1040_9de4 = 0;
                            TileTotYR = 0;
                        }
                        TilesDugR = TilesDugR + -1;
                    }
                    SmoothEdgesR(copy_a1, a2 - 1);
                    SmoothEdgesR(copy_a1 + 1, a2);
                    SmoothEdgesR(copy_a1, a2 + 1);
                    SmoothEdgesR(copy_a1 - 1, a2);
                    ((char *)"ocPlayMemUnFormat")[v3] = '\0';
LAB_1010_7910:
                    v10 = 0x12;
                    goto LAB_1010_7916;
                }
            }
        }
        v3 = GetDir(copy_a1, a2, a3, a4);
        copy_a1 = copy_a1 + (int)*(char *)(v3 + 0x10);
        a2 = a2 + (int)*(char *)(v3 + 0x1a);
        if (v3 == 0) {
            return;
        }
    } while (1);
}
