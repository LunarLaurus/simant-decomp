// 3:1c18 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PreDrawSpider" is 346 bytes, declared 337
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=36 size=9 slots=0 regs_local=16 regs_eval=2 bytes=245 (patch 0005)
extern int MapPlane;
extern int __far MapPnt;
extern int __far SpidOn;
extern int SpidX;
extern int SpidY;
extern int displayType;
extern int __far editBufInvalidFlag;
extern int editForce;
extern int editHeight;
extern int editWidth;
extern int scrollBarFlag;
extern int __far spiderBuf;
extern int __far spiderTileLeft;
extern int __far spiderTileTop;
extern int tileHeight;
extern int tileWidth;
extern int win_hwnd;
static int g_1048_bfaa;

void __far PreDrawSpider(void)

{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  
  *(int *)0x72d8 = 0x8000;
  *(int __far *)&spiderTileLeft = 500;
  *(int __far *)&spiderTileTop = 500;
  v3 = g_1048_bfaa;
  if (SpidOn != 0) {
    v1 = MapPnt;
    v4 = v1 * tileWidth;
    v2 = *(int *)0x7d30;
    v5 = v2 * tileHeight;
    v6 = SpidX;
    v7 = SpidY;
    if (displayType == '\x02') {
      v6 = (int)(SpidX * 3 + (SpidX * 3 >> 0xf & 3U)) >> 2;
      v7 = (int)(SpidY * 3 + (SpidY * 3 >> 0xf & 3U)) >> 2;
    }
    if (((((MapPlane == 1) || (MapPlane == 0)) && (v4 <= v6)) &&
        ((v6 <= tileWidth * editWidth + v4 && (v5 <= v7)))) &&
       (v7 <= tileHeight * editHeight + v5)) {
      spiderBuf = tileWidth * 7;
      *(int *)0x8126 = tileHeight * 7;
      spiderTileLeft = (((int)(SpidX + (SpidX >> 0xf & 0xfU)) >> 4) - v1) + -3;
      spiderTileTop = (((int)(SpidY + (SpidY >> 0xf & 0xfU)) >> 4) - v2) + -3;
      if ((editBufInvalidFlag != 0) && (scrollBarFlag == 0)) {
        editForce = 1;
        INVALIDATERECT(0,0,0,0,win_hwnd);
      }
    }
  }
  return;
}

