// 3:499a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_FightBalloons" is 188 bytes, declared 169
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=14 size=19 slots=0 regs_local=0 regs_eval=1 bytes=88 (patch 0005)
extern int __far CurFightPlane;
extern int __far CurFightPnt;
extern int __far FightBalloonCnt;
extern int __far LastFightPlane;
extern int __far LastFightPnt;
extern int MapPlane;
extern int __far MapPnt;
extern int editHeight;
extern int editWidth;
static int __far g_1040_7d30;
static int __far g_1040_7a54;
static int __far g_1040_9fb8;

void __far FightBalloons(int a1,int a2,int a3)

{
  int v1;
  
  if (FightBalloonCnt == 0) {
    if ((((MapPlane == a3) && (MapPnt <= a1)) &&
        (a1 < MapPnt + editWidth)) &&
       ((g_1040_7d30 <= a2 + -3 && (a2 < g_1040_7d30 + editHeight)))) {
      v1 = 1;
    }
    else {
      v1 = 0;
    }
    if (v1) {
      if (((CurFightPnt == a1) && (g_1040_7a54 == a2)) && (CurFightPlane == a3)) {
        FightBalloonCnt = 1;
        return;
      }
      LastFightPnt = a1;
      g_1040_9fb8 = a2;
      LastFightPlane = a3;
    }
  }
  return;
}

