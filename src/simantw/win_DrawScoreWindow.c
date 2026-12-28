// 1:5aca OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_DrawScoreWindow" is 630 bytes, declared 480
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=262 size=150 slots=35 regs_local=6 regs_eval=8 bytes=389 (patch 0005)
extern int __far CurGameType;
extern int __far MiscStrs;
extern int __far OverallScore;
extern int __far ScenarioNameStrs;
static int DAT_1048_beee;
extern long __far CalcScore();
extern void __far font_SetFont();
extern void __far win_PrintfAtObj();

void __far win_DrawScoreWindow(unsigned char param_1)

{
  long lRet1;
  int stack0xfffe;
  char *pcVar1;
  char *pcVar2;
  int uVar3;
  unsigned uVar4;
  int iVar5;
  unsigned uVar6;
  int *puVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int uVar11;
  int __far *local_66;
  char local_62 [80];
  unsigned char local_12 [8];
  int local_a [4];
  
  if ((param_1 & 2) != 0) {
    lRet1 = CalcScore(local_12);
    uVar3 = (int)lRet1;
    uVar11 = DAT_1048_beee;
    *(int __far *)&OverallScore = uVar3;
    *(int *)0x789a = (int)(lRet1 >> 16);
    font_SetFont(4);
    local_66 = (int __far *)&CurGameType;
    if (CurGameType == 2) {
      iVar8 = 4;
      puVar7 = local_a;
      do {
        win_PrintfAtObj((char *)" to save the current ant hill?" + iVar8,0x956,
                        (char *)".\n",*puVar7);
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 1;
      } while (puVar7 < &stack0xfffe);
    }
    else {
      iVar8 = 4;
      do {
        uVar11 = (int)((unsigned long)*(long __far *)&MiscStrs >> 0x10);
        iVar5 = (int)*(long __far *)&MiscStrs;
        win_PrintfAtObj((char *)" to save the current ant hill?" + iVar8,
                        *(int *)(iVar5 + 0x40),*(int *)(iVar5 + 0x42));
        iVar8 = iVar8 + 1;
      } while (iVar8 < 8);
    }
    font_SetFont(4);
    if (*local_66 == 3) {
      uVar11 = (int)((unsigned long)*(long __far *)&MiscStrs >> 0x10);
      iVar8 = (int)*(long __far *)&MiscStrs;
      win_PrintfAtObj((char *)" the current ant hill?",
                      *(int *)(iVar8 + 0x44),*(int *)(iVar8 + 0x46));
      uVar11 = (int)((unsigned long)*(long __far *)&MiscStrs >> 0x10);
      iVar8 = (int)*(long __far *)&MiscStrs;
      win_PrintfAtObj((char *)"the current ant hill?",
                      *(int *)(iVar8 + 0x48),*(int *)(iVar8 + 0x4a));
      return;
    }
    local_62[0] = '\0';
    uVar3 = (int)((unsigned long)*(long __far *)&MiscStrs >> 0x10);
    iVar8 = (int)*(long __far *)&MiscStrs;
    pcVar9 = (char *)*(int *)(iVar8 + 0x34);
    uVar11 = *(int *)(iVar8 + 0x36);
    pcVar10 = local_62;
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar9 = pcVar9 + -uVar4;
    iVar5 = -1;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (*pcVar1 != '\0');
    pcVar10 = pcVar10 + -1;
    for (uVar6 = uVar4 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar2 = pcVar10;
      pcVar10 = pcVar10 + 2;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 2;
      *(int *)pcVar2 = *(int *)pcVar1;
    }
    for (uVar4 = (unsigned)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      *pcVar2 = *pcVar1;
    }
    uVar11 = (int)((unsigned long)*(long __far *)&ScenarioNameStrs >> 0x10);
    iVar5 = (int)*(long __far *)&ScenarioNameStrs;
    pcVar9 = (char *)*(int *)(*local_66 * 4 + iVar5);
    uVar11 = *(int *)(*local_66 * 4 + iVar5 + 2);
    pcVar10 = local_62;
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar9 = pcVar9 + -uVar4;
    iVar5 = -1;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (*pcVar1 != '\0');
    pcVar10 = pcVar10 + -1;
    for (uVar6 = uVar4 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar2 = pcVar10;
      pcVar10 = pcVar10 + 2;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 2;
      *(int *)pcVar2 = *(int *)pcVar1;
    }
    for (uVar4 = (unsigned)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      *pcVar2 = *pcVar1;
    }
    pcVar9 = (char *)*(int *)(iVar8 + 0x38);
    uVar11 = *(int *)(iVar8 + 0x3a);
    pcVar10 = local_62;
    uVar4 = 0xffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar9 = pcVar9 + -uVar4;
    iVar8 = -1;
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar1 = pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (*pcVar1 != '\0');
    pcVar10 = pcVar10 + -1;
    for (uVar6 = uVar4 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar2 = pcVar10;
      pcVar10 = pcVar10 + 2;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 2;
      *(int *)pcVar2 = *(int *)pcVar1;
    }
    for (uVar4 = (unsigned)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
      pcVar2 = pcVar10;
      pcVar10 = pcVar10 + 1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      *pcVar2 = *pcVar1;
    }
    win_PrintfAtObj((char *)" the current ant hill?",local_62);
    win_PrintfAtObj((char *)"the current ant hill?",0x95b,
                    (char *)".\n",*(int __far *)&OverallScore,
                    *(int *)0x789a);
  }
  return;
}

