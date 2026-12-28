// 1:6ec8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoLaserFire" is 778 bytes, declared 719
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=125 size=59 slots=28 regs_local=10 regs_eval=23 bytes=526 (patch 0005)
extern int MapPlane;
extern int __far MapPnt;
extern int displayType;
extern int __far editTileRect;
extern int __far mapTileRect;
extern int __far mapXsize;
extern int __far mapYsize;
extern int tileHeight;
extern int tileWidth;
extern int win_hwnd;
static int g_1048_bca8;
extern int __far ConvColor();
extern void __far GBoxFill();
extern void __far GLine();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far clip_Pop();
extern void __far clip_Push();
extern void __far myBeginSound();
extern int __far win_IsWinOpen();

void __far DoLaserFire(int a1,int a2,int a3,int a4)

{
  unsigned int v1;
  int v2;
  unsigned v3;
  int v4;
  int l16;
  int l14;
  int l12;
  int l10;
  int le;
  int lc;
  int la;
  int l8;
  int l6;
  long l4;
  
  myBeginSound(0x37,0x8265,0x3f);
  if (MapPlane == 1) {
    if (displayType == '\x02') {
      a3 = (int)(a3 * 3 + (a3 * 3 >> 0xf & 3U)) >> 2;
      a4 = (int)(a4 * 3 + (a4 * 3 >> 0xf & 3U)) >> 2;
      a1 = (int)(a1 * 3 + (a1 * 3 >> 0xf & 3U)) >> 2;
      a2 = (int)(a2 * 3 + (a2 * 3 >> 0xf & 3U)) >> 2;
    }
    clip_Push();
    v1 = win_IsWinOpen(0);
    if (v1 != 0) {
      MSClipStart(win_hwnd);
      v1 = -(MapPnt * tileWidth - editTileRect);
      l4 = v1 + a1;
      v4 = -(*(int *)0x7d30 * tileHeight - *(int *)0x9b0a);
      l6 = v4 + a2;
      v1 = v1 + a3;
      v4 = v4 + a4;
      v2 = ConvColor(3);
      GLine(l4,l6,v1,v4,v2);
      v2 = ConvColor(3);
      GLine(l4 + 1,l6 + 1,v1 + 1,v4 + 1,v2);
      v2 = ConvColor(2);
      GBoxFill(v1,v4,v1 + 2,v4 + 2,v2);
      MSClipEnd();
      le = v1;
      if (l4 < v1) {
        le = l4;
      }
      lc = v4;
      if (l6 < v4) {
        lc = l6;
      }
      if (v1 < l4) {
        v1 = l4;
      }
      la = v1 + 2;
      if (v4 < l6) {
        v4 = l6;
      }
      l8 = v4 + 2;
      INVALIDATERECT((char *)"Tempo: %lu %#lx\n",0,&le,win_hwnd);
    }
    v1 = win_IsWinOpen(0x100);
    if (v1 != 0) {
      MSClipStart(g_1048_bca8);
      v1 = (a3 / tileWidth) * mapXsize + mapTileRect;
      v4 = (a4 / tileHeight) * mapYsize + *(int *)0x8112;
      l4 = (a1 / tileWidth) * mapXsize + mapTileRect;
      l6 = (a2 / tileHeight) * mapYsize + *(int *)0x8112;
      v2 = ConvColor(3);
      GLine(l4,l6,v1,v4,v2);
      v2 = ConvColor(3);
      GLine(l4 + 1,l6 + 1,v1 + 1,v4 + 1,v2);
      v3 = ConvColor(1);
      GBoxFill(v1,v4,v1 + 2,v4 + 2,v3 | 0x20);
      MSClipEnd();
      l16 = v1;
      if (l4 < v1) {
        l16 = l4;
      }
      l14 = v4;
      if (l6 < v4) {
        l14 = l6;
      }
      if (v1 < l4) {
        v1 = l4;
      }
      l12 = v1 + 2;
      if (v4 < l6) {
        v4 = l6;
      }
      l10 = v4 + 2;
      INVALIDATERECT((char *)"Tempo: %lu %#lx\n",0,&l16,g_1048_bca8);
    }
    clip_Pop();
  }
  return;
}

