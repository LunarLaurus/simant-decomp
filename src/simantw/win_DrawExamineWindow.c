// 3:69c0 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_DrawExamineWindow" is 408 bytes, declared 395
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=73 size=13 slots=5 regs_local=14 regs_eval=1 bytes=275 (patch 0005)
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
static int DAT_1048_cb70;
static int DAT_1048_cb6c;
static int DAT_1048_cb6e;
extern int __far FindInAList();
extern int __far FindInBList();
extern int __far FindInRList();
extern void __far font_SetFont();
extern void __far win_PrintfAtObj();

void __far win_DrawExamineWindow(unsigned char param_1)
{
    int v2;
    int *v1;
    long __far v0;
    int uVar1;
    unsigned char bVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    unsigned uVar6;
    unsigned char uVar7;
    unsigned local_4;

    if ((param_1 & 2) == 0) {
        return;
    }
    if (DAT_1048_cb70 < 2) {
        bVar2 = ((unsigned char *)LifeA)[DAT_1048_cb6c * 0x40 + DAT_1048_cb6e];
    } else {
        bVar2 = DAT_1048_cb70 == 2 ? ((unsigned char *)LifeB)[DAT_1048_cb6c * 0x40 + DAT_1048_cb6e] : *((unsigned char *)LifeR + (DAT_1048_cb6c * 0x40 + DAT_1048_cb6e));
    }
    v0 = *(long __far *)&CasteStr;
    iVar3 = (int)(bVar2 & 0x78) >> 3;
    if (iVar3 == 0) {
        iVar4 = (0 & 7) << 2;
        iVar5 = (int)*(long __far *)&EggStr;
        uVar7 = (int)((unsigned long)*(long __far *)&EggStr >> 0x10);
    } else {
        uVar7 = (int)((unsigned long)*(long __far *)&CasteStr >> 0x10);
        iVar4 = (int)v0;
        iVar5 = iVar3 << 2;
    }
    uVar1 = *(int *)(iVar4 + iVar5);
    v1 = (int *)(iVar4 + iVar5 + 2);
    uVar7 = *v1;
    font_SetFont(2);
    win_PrintfAtObj(0x1d02, uVar1, uVar7);
    if (DAT_1048_cb70 == 1) {
        iVar4 = FindInAList(DAT_1048_cb6c, DAT_1048_cb6e);
        if (iVar4 < 0) {
LAB_1010_6afc:
            local_4 = 0;
            goto LAB_1010_6afe;
        } else {
            uVar6 = *(unsigned __far *)((char __far *)&AlistM + iVar4);
        }
    } else if (DAT_1048_cb70 != 2) {
        if (DAT_1048_cb70 != 3) {
            uVar7 = (int)((unsigned long)*(long __far *)&ModeStr >> 0x10);
            iVar4 = (int)*(long __far *)&ModeStr;
            win_PrintfAtObj(0x1d03, *(int *)(iVar4 + local_4 * 4), *(int *)(iVar4 + local_4 * 4 + 2));
            iVar4 = (unsigned short)*(long __far *)&LoadStr;
            win_PrintfAtObj(0x1d04, *(int *)(iVar4 + iVar3 * 4), *(int *)(iVar4 + iVar3 * 4 + 2));
            font_SetFont(0);
            return;
        }
        iVar4 = FindInRList(DAT_1048_cb6c, DAT_1048_cb6e, ((unsigned char *)LifeR)[DAT_1048_cb6e + DAT_1048_cb6c * 0x40]);
        if (iVar4 < 0) {
            goto LAB_1010_6afc;
        }
        uVar6 = *(unsigned __far *)((char __far *)&RlistM + iVar4);
    } else {
        iVar4 = FindInBList(DAT_1048_cb6c, DAT_1048_cb6e, ((unsigned char *)LifeB)[DAT_1048_cb6e + DAT_1048_cb6c * 0x40]);
        if (iVar4 < 0) {
            goto LAB_1010_6afc;
        }
        uVar6 = *(unsigned __far *)((char __far *)&BlistM + iVar4);
    }
    local_4 = uVar6 & 0xff;
LAB_1010_6afe:
    uVar7 = (int)((unsigned long)*(long __far *)&ModeStr >> 0x10);
    win_PrintfAtObj(0x1d03, *(int *)((iVar4 = (int)*(long __far *)&ModeStr) + local_4 * 4), *(int *)(iVar4 + local_4 * 4 + 2));
    uVar7 = (int)((unsigned long)*(long __far *)&LoadStr >> 0x10);
    v2 = (int)*(long __far *)&LoadStr;
    win_PrintfAtObj(0x1d04, *(int *)(v2 + iVar3 * 4), *(int *)(v2 + iVar3 * 4 + 2));
    font_SetFont(0);
}
