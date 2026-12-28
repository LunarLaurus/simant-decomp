// 3:4b98 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_AddMsgBalloon" is 258 bytes, declared 276
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=107 size=18 slots=24 regs_local=14 regs_eval=2 bytes=205 (patch 0005)
extern int __far CurBalloonCnt;
extern int __far CurBalloonFlags;
extern int __far CurBalloonMsgs;
extern int __far CurBalloonPlane;
extern int __far CurBalloonPnts;
extern int MapPlane;
extern int __far MapPnt;
extern int editHeight;
extern int editWidth;
extern int tileHeight;
extern int tileWidth;
static int __far g_1040_7d30;

void __far
AddMsgBalloon(int a1,int a2,int a3,int a4,int a5,int a6)

{
  int v1;
  int v2;
  int v3;
  
  v2 = a2;
  v3 = a1;
  if (a4 == 10) {
    v2 = a2 / tileHeight;
    v3 = a1 / tileWidth;
  }
  if (CurBalloonCnt < 6) {
    if ((((MapPlane == a3) && (MapPnt <= v3)) &&
        (v3 < MapPnt + editWidth)) &&
       ((g_1040_7d30 <= v2 + -3 && (v2 < g_1040_7d30 + editHeight)))) {
      v1 = 1;
    }
    else {
      v1 = 0;
    }
    if (v1) {
      if (a4 != 10) {
        a1 = tileWidth * a1 + 8;
      }
      v2 = CurBalloonCnt * 4;
      *(int __far *)((char __far *)&CurBalloonPnts + v2) = a1;
      if (a4 != 10) {
        a2 = tileHeight * a2 + 8;
      }
      *(int *)(v2 + -0x7f28) = a2;
      v3 = CurBalloonCnt * 2;
      *(int __far *)((char __far *)&CurBalloonPlane + v3) = a3;
      *(int __far *)((char __far *)&CurBalloonFlags + v3) = a4;
      *(int __far *)((char __far *)&CurBalloonMsgs + v2) = a5;
      *(int *)(v2 + 0x7c26) = a6;
      CurBalloonCnt = CurBalloonCnt + 1;
    }
  }
  return;
}

