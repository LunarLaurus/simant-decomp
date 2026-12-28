// 6:62a6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SimEggR" is 218 bytes, declared 223
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=42 size=5 slots=14 regs_local=3 regs_eval=4 bytes=163 (patch 0005)
extern int __far Cycle;
extern unsigned char LifeR[][64];
extern unsigned char __far RlistS[];
extern unsigned char __far RlistT[];
extern int RpopT;
extern int __far StrategicModeR;
extern int __far Tindex;
static int g_1048_c386;
extern void __far EggBalloons(int x, int y, int plane);
extern int __far GetNewModeR(int caste);
extern int __far SRand8(void);

void __far SimEggR(int a1,int a2)

{
  char v1;
  int v2;
  unsigned char v3;
  unsigned v4;
  int v5;
  int __far *la;
  unsigned char l4;
  
  la = (int __far *)&Tindex;
  l4 = *(unsigned char __far *)((char __far *)&RlistT + Tindex);
  v5 = -1;
  if (RpopT == 1) {
    v4 = 0x1f;
  }
  else {
    v4 = 0x7f;
  }
  if (((*(unsigned __far *)&Cycle & v4) == 0) && (l4 = l4 + 1, (l4 & 0xf) == 8)) {
    v5 = SRand8();
    v1 = *(char *)((StrategicModeR % 7) * 8 + v5 + -0x7682);
    v5 = (int)v1;
    l4 = v1 * '\b' + 0x82;
    v3 = GetNewModeR(v5);
    *(unsigned char *)(*la + 0x44f0) = v3;
  }
  if ((*(int *)0x85fc != 0) && (v5 < 0)) {
    EggBalloons(a1,a2,3);
  }
  ((unsigned char *)LifeR)[a2 + a1 * 0x40] = l4;
  v2 = g_1048_c386;
  v5 = *la;
  *(unsigned char __far *)((char __far *)&RlistT + v5) = l4;
  *(unsigned char __far *)((char __far *)&RlistS + v5) = 0;
  return;
}

