// 6:96d4 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoRedInitiator" is 628 bytes, declared 619
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=125 size=9 slots=37 regs_local=24 regs_eval=3 bytes=420 (patch 0005)
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern int __far FuzLocX;
extern int __far FuzLocY;
extern int __far LastFoodDrop;
extern unsigned char LifeA[][64];
extern int MeLocX;
extern int MePlane;
extern int __far RedDestX;
extern int __far RedDestY;
extern int __far RedLocX;
extern int __far RedLocY;
extern int __far RedPlane;
extern int __far RedTask;
static int g_1048_c632;
static int g_1048_c642;
static int g_1048_aca2;
static int g_1048_aca4;
extern int __far GetRedBestDirs(int plane, int x, int y, int tx, int ty);
extern int __far IsYellowAnt(int colony);
extern int __near RandTurn(int dir);
extern void __far RecruitRed(int count);
extern int __far SRand1(int range);
extern int UnRecruitRed(void);
extern void __far YellowFight(int list, int i);

void __far DoRedInitiator(int a1)

{
  int v1;
  int v2;
  int v3;
  unsigned char v4;
  unsigned v5;
  char *v6;
  int v7;
  unsigned v8;
  unsigned char *v9;
  long v10;
  int __far *l1a;
  int __far *l16;
  unsigned char __far *l12;
  int lc;
  unsigned char l6;
  unsigned char l4;
  
  v2 = g_1048_c632;
  v5 = (unsigned)*(unsigned char __far *)((char __far *)&AlistY + a1);
  v9 = (unsigned char *)(a1 + 0x2f62);
  l12 = (unsigned char __far *)((long)(g_1048_c632) << 16 | (unsigned)(v9));
  v4 = *v9;
  lc = v4 & 0xf8;
  v8 = (unsigned)*(unsigned char __far *)((char __far *)&AlistX + a1);
  *(unsigned __far *)&RedLocX = v8;
  *(unsigned __far *)&RedLocY = v5;
  *(int __far *)&RedPlane = 1;
  l16 = (int __far *)&RedTask;
  if (RedTask == 0) {
    UnRecruitRed();
    if (((MePlane == 1) && (v7 = SRand1(0x20), v7 + 0x40 < MeLocX)) &&
       (v7 = SRand1(10), v7 < *(int *)0x9e7a)) {
      *l16 = 2;
      RecruitRed(*(int *)0x9e7a);
    }
    else {
      l1a = (int __far *)&RedDestY;
      *(int __far *)&RedDestY = *(int *)0x836c;
      v3 = g_1048_c642;
      v7 = LastFoodDrop;
      RedDestX = v7;
      if (v7 < 0x1f) {
        if (*l1a < 0x14) {
          *l1a = *l1a + 5;
        }
        else if (0x28 < *l1a) {
          *l1a = *l1a + -5;
        }
      }
      else {
        RedDestX = RedDestX + -5;
      }
      v7 = g_1048_aca2 + g_1048_aca4;
      if (v7 < 0x14) {
        v7 = v7 >> 2;
      }
      else {
        v7 = v7 >> 3;
      }
      RecruitRed(v7);
      *l16 = 1;
    }
  }
  else if ((RedTask == 2) && (MePlane == 1)) {
    *(int __far *)&RedDestX = *(int __far *)&FuzLocX;
    *(int __far *)&RedDestY = *(int __far *)&FuzLocY;
  }
  v6 = (char *)GetRedBestDirs(1,*(int __far *)&RedLocX,*(int __far *)&RedLocY,
                                  *(int __far *)&RedDestX,*(int __far *)&RedDestY);
  if ((int)v6 < 0) {
    v7 = SRand1(10);
    if (v7 == 0) {
      *l16 = 0;
    }
  }
  else {
    v7 = (int)v6[8] + v5;
    v10 = (int)*v6 + v8;
    v1 = ((unsigned char *)LifeA)[v10 * 0x40 + v7];
    if (v1 == 0) {
      l6 = (unsigned char)v6;
      ((unsigned char *)LifeA)[v10 * 0x40 + v7] = lc | l6;
      *l12 = lc | l6;
      ((unsigned char *)LifeA)[v8 * 0x40 + v5] = 0;
      v2 = g_1048_c632;
      l4 = (unsigned char)v10;
      *(unsigned char __far *)((char __far *)&AlistX + a1) = l4;
      *(unsigned char __far *)((char __far *)&AlistY + a1) = (char)v7;
      return;
    }
    v7 = IsYellowAnt(v1);
    if (v7 == 1) {
      YellowFight(1,a1);
      return;
    }
    if (v1 < 0x80) {
      return;
    }
    v4 = RandTurn(v4 & 7);
    *l12 = v4 | lc;
  }
  ((unsigned char *)LifeA)[v8 * 0x40 + v5] = *v9;
  return;
}

