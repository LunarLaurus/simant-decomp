// 1:c7c4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawControlLevels" is 586 bytes, declared 538
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=182 size=48 slots=52 regs_local=8 regs_eval=14 bytes=431 (patch 0005)
struct rect { int left, top, right, bottom; };
extern int CastePopB;
extern int __far ModePopB;
extern unsigned char casteColors[];
extern unsigned char modeColors[];
static int __far g_1040_9e72;
static int __far g_1040_9e74;
extern int __far ConvColor();
extern void __far GRectFill();
extern void __far GRectOutline();
extern void __far GSetAttrib();
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far _aFuldiv();
extern void __far font_SetFont(int which);
extern void __far win_ClearObjToEOL(unsigned a1);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far __cdecl win_PrintfAtObj(int obj, char __far *format, ...);

void __far DrawControlLevels(int a1, int a2, int a3)

{
  int v1;
  unsigned *v2;
  int v3;
  long v4;
  long v5;
  int v6;
  int v7;
  int l2e;
  int l2c;
  int l2a;
  int l28;
  int l26;
  int l24;
  int l22;
  int l20;
  unsigned *l1e;
  char *l1c;
  int l1a;
  unsigned char *l18;
  char *pcStack_16;
  int l14;
  int l12;
  int l10;
  int le;
  int lc;
  int la;
  unsigned *l8;
  char *l6;
  int l4;
  
  font_SetFont(4);
  win_GetObjRect(0xc,&l26);
  l1a = (l22 - l26) / 5;
  l12 = l20 - l24;
  if (a1 == (char *)"s)(%#x)\n") {
    v2 = (unsigned *)0x9c74;
    l18 = (unsigned char *)modeColors;
    l10 = g_1040_9e72 + g_1040_9e74 + ModePopB;
    le = ((int)g_1040_9e72 >> 0xf) + ((int)g_1040_9e74 >> 0xf) +
              (unsigned)((unsigned)(g_1040_9e72) + (unsigned)(g_1040_9e74) < (unsigned)(g_1040_9e72)) + ((int)ModePopB >> 0xf) +
              (unsigned)((unsigned)(g_1040_9e72 + g_1040_9e74) + (unsigned)(ModePopB) < (unsigned)(g_1040_9e72 + g_1040_9e74));
  }
  else {
    v2 = (unsigned *)0x9b64;
    l18 = (unsigned char *)casteColors;
    le = CastePopB >> 0xf;
    l10 = CastePopB;
  }
  *(long *)&l18 = (unsigned char __far *)((long)((char *)".\n") << 16 | (unsigned)(l18));
  l1c = (char *)"ip track.\n";
  la = 0;
  lc = 0;
  l14 = l1a << 1;
  l6 = (char *)"ip track.\n";
  v3 = 0;
  l1e = v2;
  l8 = v2;
  do {
    l4 = ((unsigned)a1 & 0xff00) + v3 + 9;
    if (a3 == 0) {
      v7 = 0;
      v6 = 0xffff;
      v5 = _aFlmul(*v2,0,l10,le);
      v4 = _aFuldiv(v5 + 0x3fff,v6,v7);
      v6 = 0x15d2;
    }
    else {
      v4 = _aFldiv((unsigned long)*v2 * 100 + 0x3fff,0xffff,0);
      v6 = 0x15cb;
    }
    win_PrintfAtObj(l4,v6,(char *)".\n",v4);
    win_ClearObjToEOL(l4);
    l2e = l26 + lc;
    l2a = l2e + l1a + -1;
    v1 = l20 + -1;
    v7 = 0xffff;
    v6 = 1;
    l28 = v1;
    v4 = _aFlmul(*v2,0,l12,l12 >> 0xf);
    l2c = _aFldiv(v4,v6,v7);
    l2c = l2c + v1;
    if (l2c + 1 < v1) {
      GRectFill(&l2e);
      v6 = ConvColor(0xf,0);
      v6 = ConvColor(0xf,v6);
      GSetAttrib(v6);
      l2a = l2a + 1;
      l28 = l28 + 1;
      GRectOutline(&l2e);
    }
    else {
      l2c = l20;
    }
    l28 = l2c + -1;
    l2c = l24 + -1;
    ConvColor(0);
    GRectFill(&l2e);
    lc = lc + l14;
    v2 = v2 + 1;
    v3 = v3 + 1;
  } while (v3 < 3);
  font_SetFont(0);
  return;
}

