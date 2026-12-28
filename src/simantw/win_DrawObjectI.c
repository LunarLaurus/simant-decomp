// 7:b710 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_DrawObjectI" is 1054 bytes, declared 1076
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=461 size=22 slots=113 regs_local=22 regs_eval=8 bytes=851 (patch 0005)
extern int _foreColor;
extern char displayType;
extern int win_RESEDFlag;
static int *g_1048_cc58;
extern int __far GRectFill();
extern int __far GRectInv();
extern int __far GRectOutline();
extern int __far GRectPartialMixedOutline();
extern void __far GSetAttrib(int fore, int back, int pattern);
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern int __far clip_Pop();
extern void __far clip_Push(void);
extern void __far clip_SubInclude();
extern int __far font_SetFont();
extern int __far gr_JustifyStrInRect();
extern int __far strchr();
extern int __far win_DrawBitMapAtObj();
extern void __far win_DrawButtonBorder(void);
extern int __far win_RectFill();

int * __far win_DrawObjectI(int *a1)

{
  unsigned v1;
  int *v2;
  char v3;
  char v4;
  int v5;
  int v6;
  int *v7;
  int v8;
  int *v9;
  int *v10;
  int v11;
  char *v12;
  int l14;
  int uStack_12;
  int l10;
  int le;
  int la;
  int *l8;
  int l6;
  unsigned char l3;
  
  v11 = (int)((unsigned long)a1 >> 0x10);
  v9 = (int *)a1;
  if ((*(unsigned char *)(v9 + 0x12) & 4) == 0) {
    v3 = *(char *)(v9 + 0x13);
  }
  else {
    v3 = *(char *)((int)v9 + 0x27);
  }
  v8 = v3 * 6;
  g_1048_cc58 =
       (char *)((long)((char *)"ip track.\n") << 16 | (unsigned)((char *)(v8 + 0x78ec)));
  if ((displayType & 1) == 0) {
    v4 = *g_1048_cc58;
    v3 = *(char *)(v8 + 0x78ee);
  }
  else {
    v4 = *g_1048_cc58;
    v3 = *(char *)(v8 + 0x78ef);
  }
  l8 = v9;
  l6 = v11;
  GSetAttrib(v4 * 0x101,v3 * 0x101,v4 * 0x101);
  if ((*(unsigned char *)((int)v9 + 0x25) & 2) != 0) {
    clip_Push();
    clip_SubInclude(v9,v11);
  }
  v8 = l6;
  v10 = l8;
  v6 = (int)((unsigned long)g_1048_cc58 >> 0x10);
  v7 = v9;
  switch(*(char *)((int)v9 + 0x21) + -2) {
  case 0:
    v7 = (int *)win_RectFill(l8,l6);
    break;
  case 2:
    v12 = (char *)"JunkObject: List\n";
    goto LAB_1030_b7fc;
  case 3:
    GRectFill(l8,l6,((char *)g_1048_cc58)[2] * 0x101);
    WinPrintf((char *)"JunkRoutine: win_DrawButtonBorder\n",
              (char *)".\n");
    if ((*(unsigned char *)(v9 + 0x12) & 4) == 0) {
      v3 = *(char *)(v9 + 0x13);
    }
    else {
      v3 = *(char *)((int)v9 + 0x27);
    }
    v8 = v3 * 6;
    g_1048_cc58 =
         (char *)((long)((char *)"ip track.\n") << 16 | (unsigned)((char *)(v8 + 0x78ec)));
    if ((displayType & 1) == 0) {
      v4 = *g_1048_cc58;
      v3 = *(char *)(v8 + 0x78ee);
    }
    else {
      v4 = *g_1048_cc58;
      v3 = *(char *)(v8 + 0x78ef);
    }
    GSetAttrib(v4 * 0x101,v3 * 0x101,v4 * 0x101);
  case 7:
    v10 = v9 + 0x15;
    la = v11;
LAB_1030_b9fd:
    font_SetFont((int)*(char *)(v9 + 0x14));
    v1 = v9[0x12];
    v8 = la;
LAB_1030_baf8:
    gr_JustifyStrInRect(l8,l6,v10,v8,(v1 & 0x180) >> 7);
LAB_1030_bb06:
    v7 = (int *)font_SetFont(0);
    break;
  case 4:
    v6 = v9[0x14];
    goto LAB_1030_b8b1;
  case 5:
  case 6:
    v12 = (char *)"JunkObject: Slider\n";
LAB_1030_b7fc:
    v7 = (int *)WinPrintf(v12,(char *)".\n");
    break;
  case 10:
    v7 = (int *)
             WinPrintf((char *)"Title(%d)(%d)\n",
                       (char *)".\n",l8[1],l8[3]);
    break;
  case 0xb:
    v6 = *(int *)((int)v9 + (-(unsigned)((*(unsigned char *)(v9 + 0x12) & 4) == 0) & 2) + 0x28)
    ;
LAB_1030_b8b1:
    v7 = (int *)win_DrawBitMapAtObj(v9,v11,v6);
    break;
  case 0xd:
    l14 = *l8;
    uStack_12 = l8[1];
    l10 = l8[2] + 1;
    le = l8[3] + 1;
    v7 = (int *)GRectOutline(&l14);
    break;
  case 0xe:
    goto switchD_1030_b7b6_caseD_e;
  case 0xf:
    GRectFill(l8,l6,((char *)g_1048_cc58)[2] * 0x101);
    WinPrintf((char *)"JunkRoutine: win_DrawButtonBorder\n",
              (char *)".\n");
    if ((*(unsigned char *)(v9 + 0x12) & 4) == 0) {
      v3 = *(char *)(v9 + 0x13);
    }
    else {
      v3 = *(char *)((int)v9 + 0x27);
    }
    v8 = v3 * 6;
    g_1048_cc58 =
         (char *)((long)((char *)"ip track.\n") << 16 | (unsigned)((char *)(v8 + 0x78ec)));
    if ((displayType & 1) == 0) {
      v3 = *g_1048_cc58;
      v4 = *(char *)(v8 + 0x78ee);
    }
    else {
      v3 = *g_1048_cc58;
      v4 = *(char *)(v8 + 0x78ef);
    }
    GSetAttrib(v3 * 0x101,v4 * 0x101,v3 * 0x101);
switchD_1030_b7b6_caseD_e:
    font_SetFont((int)*(char *)(v9 + 0x14));
    if (v9[0x16] != 0 || v9[0x15] != 0) {
      v1 = v9[0x12];
      v2 = *(int **)(v9 + 0x15);
      v10 = (int *)*v2;
      v8 = ((int *)v2)[1];
      goto LAB_1030_baf8;
    }
    v10 = v9 + 0x17;
    la = v11;
    if ((win_RESEDFlag != 0) ||
       (v8 = v11, v5 = strchr(v10,v11,0x25), v8 == 0 && v5 == 0))
    goto LAB_1030_b9fd;
    goto LAB_1030_bb06;
  case 0x11:
    v3 = *(char *)(v9 + 0x14);
    l3 = l3 & 0xf5 | 5;
    goto LAB_1030_ba4c;
  case 0x12:
    v3 = *(char *)(v9 + 0x14);
    l3 = l3 & 0xfa | 10;
LAB_1030_ba4c:
    v6 = ((unsigned)(unsigned char)(v3 >> 7) << 8 | (unsigned char)(l3));
LAB_1030_ba5f:
    v7 = (int *)
             GRectPartialMixedOutline(v10,v8,(int)v3,v6,_foreColor,_foreColor);
    break;
  case 0x13:
    win_RectFill(l8,l6);
    v3 = *(char *)(v9 + 0x14);
    l3 = l3 & 0xf5 | 5;
    goto LAB_1030_baa6;
  case 0x14:
    win_RectFill(l8,l6);
    v3 = *(char *)(v9 + 0x14);
    l3 = l3 & 0xfa | 10;
LAB_1030_baa6:
    v6 = ((unsigned)(unsigned char)(v3 >> 7) << 8 | (unsigned char)(l3));
    goto LAB_1030_ba5f;
  }
  if (((*(unsigned char *)(v9 + 0x12) & 4) != 0) &&
     ((*(char *)((int)v9 + 0x21) == 1 ||
      (v7 = (int *)(*(char *)((int)v9 + 0x21) + -6), v7 == (int *)0x0))))
  {
    v7 = (int *)GRectInv(v9,v11);
  }
  if ((*(unsigned char *)((int)v9 + 0x25) & 2) != 0) {
    v7 = (int *)clip_Pop();
  }
  return v7;
}

