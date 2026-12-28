// 3:4a44 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_QueenBalloons" is 188 bytes, declared 169
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=14 size=19 slots=0 regs_local=0 regs_eval=1 bytes=88 (patch 0005)
extern int __far CurQueenPlane;
extern int __far CurQueenPnt;
extern int __far LastQueenPlane;
extern int __far LastQueenPnt;
extern int MapPlane;
extern int __far MapPnt;
extern int __far QueenBalloonCnt;
extern int editHeight;
extern int editWidth;
static int __far g_1040_7d30;
static int __far g_1040_7d66;
static int __far g_1040_79e0;

void __far QueenBalloons(int a1,int a2,int a3)

{
  int v1;
  
  if (QueenBalloonCnt == 0) {
    if ((((MapPlane == a3) && (MapPnt <= a1)) &&
        (a1 < MapPnt + editWidth)) &&
       ((g_1040_7d30 <= a2 + -3 && (a2 < g_1040_7d30 + editHeight)))) {
      v1 = 1;
    }
    else {
      v1 = 0;
    }
    if (v1) {
      if (((CurQueenPnt == a1) && (g_1040_7d66 == a2)) && (CurQueenPlane == a3)) {
        QueenBalloonCnt = 1;
        return;
      }
      LastQueenPnt = a1;
      g_1040_79e0 = a2;
      LastQueenPlane = a3;
    }
  }
  return;
}

