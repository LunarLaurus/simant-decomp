// 3:69c0 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_DrawExamineWindow" is 400 bytes, declared 395
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=82 size=5 slots=4 regs_local=14 regs_eval=1 bytes=273 (patch 0005)
extern int __far AlistM;
extern int __far BlistM;
extern int __far CasteStr;
extern int __far EggStr;
extern unsigned char LifeA[];
extern unsigned char LifeB[];
extern unsigned char LifeR[];
extern int __far LoadStr;
extern int __far ModeStr;
extern int __far RlistM;
static int g_1048_cb70;
static int g_1048_cb6c;
static int g_1048_cb6e;
extern int __far FindInAList();
extern int __far FindInBList();
extern int __far FindInRList();
extern void __far font_SetFont();
extern void __far win_PrintfAtObj();

void __far win_DrawExamineWindow(unsigned char a1)
{
    int v1;
    unsigned char v2;
    int v3;
    int v4;
    int v5;
    unsigned v6;
    int v7;
    unsigned l4;

    if ((a1 & 2) == 0) {
        return;
    }
    if (g_1048_cb70 < 2) {
        v2 = ((unsigned char *)LifeA)[g_1048_cb6c * 0x40 + g_1048_cb6e];
    } else if (g_1048_cb70 == 2) {
        v2 = ((unsigned char *)LifeB)[g_1048_cb6c * 0x40 + g_1048_cb6e];
    } else {
        v2 = ((unsigned char *)LifeR)[g_1048_cb6c * 0x40 + g_1048_cb6e];
    }
    v3 = (int)(v2 & 0x78) >> 3;
    if (v3 == 0) {
        v4 = (v2 & 7) << 2;
        v7 = (int)((unsigned long)*(long __far *)&EggStr >> 0x10);
        v5 = (int)*(long __far *)&EggStr;
    } else {
        v7 = (int)((unsigned long)*(long __far *)&CasteStr >> 0x10);
        v4 = (int)*(long __far *)&CasteStr;
        v5 = v3 << 2;
    }
    v1 = *(int *)(v4 + v5);
    v7 = *(int *)(v4 + v5 + 2);
    font_SetFont(2);
    win_PrintfAtObj(0x1d02, v1, v7);
    if (g_1048_cb70 == 1) {
        v4 = FindInAList(g_1048_cb6c, g_1048_cb6e);
        if (v4 < 0) {
LAB_1010_6afc:
            l4 = 0;
            goto LAB_1010_6afe;
        }
        v6 = *(unsigned __far *)((char __far *)&AlistM + v4);
    } else if (g_1048_cb70 == 2) {
        v4 = FindInBList(g_1048_cb6c, g_1048_cb6e, ((unsigned char *)LifeB)[g_1048_cb6e + g_1048_cb6c * 0x40]);
        if (v4 < 0) {
            goto LAB_1010_6afc;
        }
        v6 = *(unsigned __far *)((char __far *)&BlistM + v4);
    } else {
        if (g_1048_cb70 != 3) {
            goto LAB_1010_6afe;
        }
        v4 = FindInRList(g_1048_cb6c, g_1048_cb6e, ((unsigned char *)LifeR)[g_1048_cb6e + g_1048_cb6c * 0x40]);
        if (v4 < 0) {
            goto LAB_1010_6afc;
        }
        v6 = *(unsigned __far *)((char __far *)&RlistM + v4);
    }
    l4 = v6 & 0xff;
LAB_1010_6afe:
    v7 = (int)((unsigned long)*(long __far *)&ModeStr >> 0x10);
    v4 = (int)*(long __far *)&ModeStr;
    win_PrintfAtObj(0x1d03, *(int *)(v4 + l4 * 4), *(int *)(v4 + l4 * 4 + 2));
    v7 = (int)((unsigned long)*(long __far *)&LoadStr >> 0x10);
    v4 = (int)*(long __far *)&LoadStr;
    win_PrintfAtObj(0x1d04, *(int *)(v4 + v3 * 4), *(int *)(v4 + v3 * 4 + 2));
    font_SetFont(0);
    return;
}
