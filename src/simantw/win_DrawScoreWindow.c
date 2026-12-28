// 1:5aca OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_DrawScoreWindow" is 646 bytes, declared 480
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=282 size=166 slots=35 regs_local=6 regs_eval=7 bytes=388 (patch 0005)
extern int __far CurGameType;
extern char __far * __far * __far MiscStrs;
extern long __far OverallScore;
extern char __far * __far * __far ScenarioNameStrs;
static int g_1048_beee;
extern long __far CalcScore();
extern void __far font_SetFont(int which);
extern void __far __cdecl win_PrintfAtObj(int obj, char __far *format, ...);

void __far win_DrawScoreWindow(int a1)

{
  long lRet1;
  int stack0xfffe;
  char *v1;
  char *v2;
  int v3;
  unsigned v4;
  int v5;
  unsigned v6;
  int *v7;
  int v8;
  char *v9;
  char *v10;
  int v11;
  int __far *l66;
  char l62 [80];
  unsigned char l12 [8];
  int la [4];
  
  if ((a1 & 2) != 0) {
    lRet1 = CalcScore(l12);
    v3 = (int)lRet1;
    v11 = g_1048_beee;
    *(int __far *)&OverallScore = v3;
    *(int *)0x789a = (int)(lRet1 >> 16);
    font_SetFont(4);
    l66 = (int __far *)&CurGameType;
    if (CurGameType == 2) {
      v8 = 4;
      v7 = la;
      do {
        win_PrintfAtObj((char *)" to save the current ant hill?" + v8,0x956,
                        (char *)".\n",*v7);
        v8 = v8 + 1;
        v7 = v7 + 1;
      } while (v7 < &stack0xfffe);
    }
    else {
      v8 = 4;
      do {
        v11 = (int)((unsigned long)*(long __far *)&MiscStrs >> 0x10);
        v5 = (int)*(long __far *)&MiscStrs;
        win_PrintfAtObj((char *)" to save the current ant hill?" + v8,
                        *(int *)(v5 + 0x40),*(int *)(v5 + 0x42));
        v8 = v8 + 1;
      } while (v8 < 8);
    }
    font_SetFont(4);
    if (*l66 == 3) {
      v11 = (int)((unsigned long)*(long __far *)&MiscStrs >> 0x10);
      v8 = (int)*(long __far *)&MiscStrs;
      win_PrintfAtObj((char *)" the current ant hill?",
                      *(int *)(v8 + 0x44),*(int *)(v8 + 0x46));
      v11 = (int)((unsigned long)*(long __far *)&MiscStrs >> 0x10);
      v8 = (int)*(long __far *)&MiscStrs;
      win_PrintfAtObj((char *)"the current ant hill?",
                      *(int *)(v8 + 0x48),*(int *)(v8 + 0x4a));
      return;
    }
    l62[0] = '\0';
    v3 = (int)((unsigned long)*(long __far *)&MiscStrs >> 0x10);
    v8 = (int)*(long __far *)&MiscStrs;
    v9 = (char *)*(int *)(v8 + 0x34);
    v11 = *(int *)(v8 + 0x36);
    v10 = l62;
    v4 = 0xffff;
    do {
      if (v4 == 0) break;
      v4 = v4 - 1;
      v1 = v9;
      v9 = v9 + 1;
    } while (*v1 != '\0');
    v4 = ~v4;
    v9 = v9 + -v4;
    v5 = -1;
    do {
      if (v5 == 0) break;
      v5 = v5 + -1;
      v1 = v10;
      v10 = v10 + 1;
    } while (*v1 != '\0');
    v10 = v10 + -1;
    for (v6 = v4 >> 1; v6 != 0; v6 = v6 - 1) {
      v2 = v10;
      v10 = v10 + 2;
      v1 = v9;
      v9 = v9 + 2;
      *(int *)v2 = *(int *)v1;
    }
    for (v4 = (unsigned)((v4 & 1) != 0); v4 != 0; v4 = v4 - 1) {
      v2 = v10;
      v10 = v10 + 1;
      v1 = v9;
      v9 = v9 + 1;
      *v2 = *v1;
    }
    v11 = (int)((unsigned long)*(long __far *)&ScenarioNameStrs >> 0x10);
    v5 = (int)*(long __far *)&ScenarioNameStrs;
    v9 = (char *)*(int *)(*l66 * 4 + v5);
    v11 = *(int *)(*l66 * 4 + v5 + 2);
    v10 = l62;
    v4 = 0xffff;
    do {
      if (v4 == 0) break;
      v4 = v4 - 1;
      v1 = v9;
      v9 = v9 + 1;
    } while (*v1 != '\0');
    v4 = ~v4;
    v9 = v9 + -v4;
    v5 = -1;
    do {
      if (v5 == 0) break;
      v5 = v5 + -1;
      v1 = v10;
      v10 = v10 + 1;
    } while (*v1 != '\0');
    v10 = v10 + -1;
    for (v6 = v4 >> 1; v6 != 0; v6 = v6 - 1) {
      v2 = v10;
      v10 = v10 + 2;
      v1 = v9;
      v9 = v9 + 2;
      *(int *)v2 = *(int *)v1;
    }
    for (v4 = (unsigned)((v4 & 1) != 0); v4 != 0; v4 = v4 - 1) {
      v2 = v10;
      v10 = v10 + 1;
      v1 = v9;
      v9 = v9 + 1;
      *v2 = *v1;
    }
    v9 = (char *)*(int *)(v8 + 0x38);
    v11 = *(int *)(v8 + 0x3a);
    v10 = l62;
    v4 = 0xffff;
    do {
      if (v4 == 0) break;
      v4 = v4 - 1;
      v1 = v9;
      v9 = v9 + 1;
    } while (*v1 != '\0');
    v4 = ~v4;
    v9 = v9 + -v4;
    v8 = -1;
    do {
      if (v8 == 0) break;
      v8 = v8 + -1;
      v1 = v10;
      v10 = v10 + 1;
    } while (*v1 != '\0');
    v10 = v10 + -1;
    for (v6 = v4 >> 1; v6 != 0; v6 = v6 - 1) {
      v2 = v10;
      v10 = v10 + 2;
      v1 = v9;
      v9 = v9 + 2;
      *(int *)v2 = *(int *)v1;
    }
    for (v4 = (unsigned)((v4 & 1) != 0); v4 != 0; v4 = v4 - 1) {
      v2 = v10;
      v10 = v10 + 1;
      v1 = v9;
      v9 = v9 + 1;
      *v2 = *v1;
    }
    win_PrintfAtObj((char *)" the current ant hill?",l62);
    win_PrintfAtObj((char *)"the current ant hill?",0x95b,
                    (char *)".\n",*(int __far *)&OverallScore,
                    *(int *)0x789a);
  }
  return;
}

