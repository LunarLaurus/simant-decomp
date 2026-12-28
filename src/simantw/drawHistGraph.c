// 1:8e78 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_drawHistGraph" is 696 bytes, declared 777
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=225 size=81 slots=97 regs_local=38 regs_eval=11 bytes=602 (patch 0005)
struct rect { int left, top, right, bottom; };
extern int __far AltHistGraphs;
extern int __far HistCnt;
extern int __far HistGraphStrs;
extern int __far HistGraphs;
extern int __far HistStart;
extern int __far ConvColor();
extern void __far Error(char __far *text);
extern void __far GBoxOutline(int left, int top, int right, int bottom, int width);
extern void __far GLine(int x1, int y1, int x2, int y2, int color);
extern void __far GSetAttrib();
extern int __far font_FontHeight();
extern void __far font_PrintStr();
extern void __far font_SetFont(int which);
extern int __far font_StringWidth(const char __far *s);
extern void __far sprintf();
extern void __far win_GetObjRect(int obj, struct rect __far *r);

void __far drawHistGraph(unsigned a1,int a2,int a3)

{
  unsigned v1;
  unsigned char v2;
  int v3;
  int v4;
  unsigned v5;
  int v6;
  int v7;
  unsigned char *v8;
  int v9;
  char *v10;
  unsigned char l3a [20];
  int l26;
  int l24;
  int l22;
  int l20;
  int l1e;
  int l1c;
  int l1a;
  int uStack_18;
  int l16;
  int l14;
  int l12;
  unsigned l10;
  int le;
  int lc;
  int la;
  int l4;
  
  l1e = ConvColor(*(int *)(*(int *)(a1 * 2 + -0x71f0) * 2 + -0x71b4));
  win_GetObjRect((char *)"mAnt Internal Error",&l26);
  l1c = (l22 - l26) + -0x40;
  l20 = l20 + -8;
  l24 = l24 + 8;
  v3 = (a1 & 1) * 5 + ((int)a1 >> 1);
  v7 = v3 * 4;
  l1a = *(int __far *)((char __far *)&HistGraphs + v7);
  uStack_18 = *(int *)(v7 + -0x798c);
  v1 = *(unsigned __far *)&HistStart;
  v2 = (char)v1 - *(char __far *)&HistCnt;
  la = 0;
  l14 = 0;
  v10 = (char *)".\n";
  if (0 < HistCnt) {
    v6 = HistCnt;
    la = 0;
    do {
      v4 = (v2 & 0x3f) * 2;
      if (la < *(int *)(l1a + v4)) {
        la = *(int *)(l1a + v4);
      }
      if (la < *(int *)(v4 + *(int __far *)((char __far *)&AltHistGraphs + v7))) {
        la = *(int *)(v4 + *(int __far *)((char __far *)&AltHistGraphs + v7));
      }
      v2 = (char)(v2 & 0x3f) + 1;
      v6 = v6 + -1;
      v10 = 0;
    } while (v6 != 0);
  }
  l16 = 1;
  l12 = 1;
  v6 = 1;
  v7 = la;
  if (0 < la) {
    for (; l12 = v6, v7 < l20 - l24; v7 = v7 + la) {
      v6 = l12 + 1;
    }
    l16 = 1;
    v7 = la;
    if (l12 < 2) {
      while (l20 - l24 < v7) {
        l16 = l16 + 1;
        v7 = la / l16;
      }
    }
    else {
      l12 = l12 + -1;
    }
  }
  v5 = v1 & 0x3f;
  if (l16 == 1) {
    v7 = *(int *)(v1 * 2 + l1a) * l12;
  }
  else {
    v7 = *(int *)(v1 * 2 + l1a) / l16;
  }
  lc = -(v7 - l20);
  le = 0x3f;
  l10 = v5;
  la = lc;
  v7 = l26;
  l4 = l1c;
  do {
    v5 = (unsigned char)((char)v5 + 1) & 0x3f;
    v6 = ((int)(l4 + (l4 >> 0xf & 0x3fU)) >> 6) + l26 + a3;
    if (l16 == 1) {
      v4 = *(int *)(l1a + v5 * 2) * l12;
    }
    else {
      v4 = *(int *)(l1a + v5 * 2) / l16;
    }
    v4 = l20 - v4;
    GLine(v7,la,v6,v4,l1e);
    l4 = l4 + l1c;
    le = le + -1;
    la = v4;
    v7 = v6;
  } while (le != 0);
  l10 = v5;
  lc = v4;
  if (a2 == 0) {
    v9 = (int)((unsigned long)*(long __far *)&HistGraphStrs >> 0x10);
    v7 = (int)*(long __far *)&HistGraphStrs;
    v3 = v3 * 4;
    v8 = (unsigned char *)*(int *)(v7 + v3);
  }
  else {
    sprintf(l3a);
    v8 = l3a;
  }
  v9 = ConvColor(0,l1e);
  GSetAttrib(l1e,v9);
  font_SetFont(3);
  v3 = font_FontHeight(v8);
  v7 = -(v3 / 2 - lc);
  font_PrintStr(v6,v7);
  v4 = font_StringWidth(v8);
  GBoxOutline(v6 + -1,v7 + -1,v4 + v6 + 1,v7 + v3 + 1,1);
  font_SetFont(0);
  return;
}

