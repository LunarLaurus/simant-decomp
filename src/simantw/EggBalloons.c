// 3:48f0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_EggBalloons" is 188 bytes, declared 169
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=14 size=19 slots=0 regs_local=0 regs_eval=1 bytes=88 (patch 0005)
extern int __far CurEggPlane;
extern int __far CurEggPnt;
extern int __far EggBalloonCnt;
extern int __far LastEggPlane;
extern int __far LastEggPnt;
extern int MapPlane;
extern int __far MapPnt;
extern int editHeight;
extern int editWidth;
static int __far g_1040_7d30;
static int __far g_1040_7d2c;
static int __far g_1040_80f6;

void __far EggBalloons(int a1,int a2,int a3)

{
  int v1;
  
  if (EggBalloonCnt == 0) {
    if ((((MapPlane == a3) && (MapPnt <= a1)) &&
        (a1 < MapPnt + editWidth)) &&
       ((g_1040_7d30 <= a2 + -3 && (a2 < g_1040_7d30 + editHeight)))) {
      v1 = 1;
    }
    else {
      v1 = 0;
    }
    if (v1) {
      if (((CurEggPnt == a1) && (g_1040_7d2c == a2)) && (CurEggPlane == a3)) {
        EggBalloonCnt = 1;
        return;
      }
      LastEggPnt = a1;
      g_1040_80f6 = a2;
      LastEggPlane = a3;
    }
  }
  return;
}

