// 3:1d6a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawSpider" is 1542 bytes, declared 1402
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=399 size=140 slots=86 regs_local=35 regs_eval=20 bytes=1057 (patch 0005)
#include "winapi.h"
extern int __far BodX;
extern int __far BodY;
extern int __far CurBalloonCnt;
extern int __far CurBalloonFlags;
extern int __far CurBalloonMsgs;
extern int __far CurBalloonPlane;
extern int __far CurBalloonPnts;
extern int __far DBodX;
extern int __far DBodY;
extern int __far GamePaused;
extern int __far LastSMode;
extern int MapPlane;
extern int __far MapPnt;
extern int __far SMode;
extern int __far Scycle;
extern int __far SpidBalloonTicks;
extern int SpidDir;
extern int __far SpidMsgOffset;
extern int SpidX;
extern int SpidY;
extern int __far SpiderMsgs;
extern int __far WantSpiderBalloon;
extern char displayType;
extern int editHeight;
extern int __far editTileRect;
extern int editWidth;
extern int __far spiderTileLeft;
extern int __far spiderTileTop;
extern int theEditBufPtr;
extern int tileHeight;
extern int tileWidth;
extern HWND win_hwnd[];
static int g_1048_1454;
static int g_1048_1442;
static int g_1048_1444;
static int g_1048_bfba;
static int g_1048_bfbe;
static int g_1048_bfc8;
static int g_1048_bfca;
static int g_1048_bfd0;
extern void __far ConvertMaskBitmap2();
extern void __far CopyMaskBitmap2();
extern void __far CopyMonoMaskBitmap();
extern void __far DrawLegs(int a1,int a2,int a3,int a4);
extern void __far DrawPalps(int a1, int a2, int a3);
extern int __far SRand2(void);
extern int __far SRand32(void);
extern int __far SRand64();
extern long __far TickCount(void);
extern int __far db_LoadObject(int id, int type, int kind);
extern void __far db_ReleaseHandle(int handle);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

void __far DrawSpider(void)

{
  long lRet1;
  long lRet2;
  long lRet3;
  int v1;
  int v2;
  int v3;
  char v4;
  char v5;
  int v6;
  int v7;
  int *v8;
  int *v9;
  unsigned v10;
  unsigned v11;
  int v12;
  int v13;
  int in_DX;
  int v14;
  int v15;
  int v16;
  char *v17;
  char *v18;
  int __far *l2c;
  int __far *l22;
  int __far *l1e;
  int l1a;
  int l18;
  int l16;
  int l14;
  int l12;
  int le;
  int lc;
  int la;
  int l8;
  int *l6;
  int iStack_4;
  
  v18 = (char *)".\n";
  l1e = (int __far *)&SMode;
  if (SMode == 5) {
    v7 = Scycle;
    v4 = *(char __far *)((char __far *)&DBodX + v7);
    v5 = *(char __far *)((char __far *)&DBodY + v7);
    v7 = v7 + 0x41a;
  }
  else {
    v4 = *(char __far *)((char __far *)&BodX + SpidDir);
    v5 = *(char __far *)((char __far *)&BodY + SpidDir);
    v7 = SpidDir + 1000;
  }
  la = (int)v4;
  lc = (int)v5;
  l12 = db_LoadObject(v7,2,1);
  lRet1 = mem_Lock(l12);
  v8 = (int *)(int)lRet1;
  le = (int)(lRet1 >> 16);
  if (*v8 == 3) {
    l8 = theEditBufPtr;
    v14 = (la - MapPnt * tileWidth) + SpidX;
    v7 = SpidY - (*(int *)0x7d30 * tileHeight - lc);
    *(long *)&l6 = (int __far *)((long)(v7) << 16 | (unsigned)(g_1048_1454));
    if ((displayType & 1) == 0) {
      if ((*(unsigned char *)(v8 + 1) & 0x80) == 0) {
        v17 = (char *)"Tempo: %lu %#lx\n";
        ConvertMaskBitmap2(theEditBufPtr,g_1048_1454,v8 + 6,
                           in_DX + (unsigned)((int *)0xfff3 < v8),tileHeight * editHeight,
                           tileWidth * editWidth,v8[5],v8[4],v14,
                           (tileHeight * editHeight - v8[5]) - v7);
      }
      else {
        v17 = (char *)0x1030;
        CopyMaskBitmap2(theEditBufPtr,g_1048_1454,v8 + 6,
                        in_DX + (unsigned)((int *)0xfff3 < v8),tileHeight * editHeight,
                        tileWidth * editWidth,v8[5],v8[4],v14,
                        (tileHeight * editHeight - v8[5]) - v7);
      }
    }
    else {
      v17 = (char *)"Tempo: %lu %#lx\n";
      CopyMonoMaskBitmap(theEditBufPtr,g_1048_1454,v8 + 6,
                         in_DX + (unsigned)((int *)0xfff3 < v8),tileHeight * editHeight,
                         tileWidth * editWidth,v8[5],v8[4],v14,
                         (tileHeight * editHeight - v8[5]) - v7);
    }
    v14 = v14 - la;
    v7 = iStack_4 - lc;
    *(long *)&l6 = (int __far *)((long)(v7) << 16 | (unsigned)(l6));
    if (*l1e != 5) {
      DrawLegs(v14,v7,SpidDir,*(unsigned char __far *)&Scycle & 7);
      DrawPalps(v14,iStack_4,SpidDir);
    }
    l22 = (int __far *)&spiderTileLeft;
    if (spiderTileLeft < 0) {
      l16 = (*l22 + 7) * tileWidth;
      v7 = editTileRect;
      l1a = v7;
    }
    else {
      l16 = spiderTileLeft * tileWidth + editTileRect;
      v7 = tileWidth * 7;
      l1a = l16;
    }
    l16 = l16 + v7;
    if (spiderTileTop < 0) {
      l14 = (spiderTileTop + 7) * tileHeight;
      v7 = *(int *)0x9b0a;
      l18 = v7;
    }
    else {
      l14 = spiderTileTop * tileHeight + *(int *)0x9b0a;
      v7 = tileHeight * 7;
      l18 = l14;
    }
    l14 = l14 + v7;
    lRet2 = INVALIDATERECT(v17,0,&l1a,win_hwnd);
    v7 = *l22;
    if (v7 < 0) {
      v7 = 0;
    }
    v14 = *l22 + 7;
    if (editWidth + -1 < *l22 + 7) {
      v14 = editWidth + -1;
    }
    in_DX = (int)(lRet2 >> 16);
    if (v7 <= v14) {
      in_DX = spiderTileTop + 7;
      v15 = in_DX;
      if (editHeight + -1 < in_DX) {
        v15 = editHeight + -1;
      }
      v12 = editHeight + -1;
      lc = v7;
      v7 = in_DX;
      if (v12 < in_DX) {
        in_DX = v12;
        v7 = v12;
      }
      do {
        v12 = spiderTileTop;
        if (spiderTileTop < 0) {
          v12 = 0;
        }
        if (v12 <= v15) {
          v9 = (int *)
                   ((editWidth * v12 + lc) * 2 + *(int *)&g_1048_1442);
          in_DX = *(int *)&g_1048_1444;
          *(long *)&l6 = (int __far *)((long)(in_DX) << 16 | (unsigned)(v9));
          v3 = editWidth;
          la = v3 * 2;
          l8 = (v7 - v12) + 1;
          v13 = l8;
          do {
            *v9 = 0xffff;
            v9 = v9 + v3;
            v13 = v13 + -1;
            v18 = 0;
            le = v12;
          } while (v13 != 0);
        }
        lc = lc + 1;
      } while (lc <= v14);
    }
  }
  mem_Unlock(l12);
  db_ReleaseHandle(l12);
  if (*(int *)0x85fc == 0) {
    return;
  }
  if (GamePaused == 0) {
    lRet3 = TickCount();
    v10 = (int)lRet3;
    if ((*(int *)0x87d8 <= (int)(lRet3 >> 16)) && ((*(int *)0x87d8 < (int)(lRet3 >> 16) || (*(unsigned __far *)&SpidBalloonTicks < v10)))) {
      v10 = SRand64();
      v7 = (int)v10 >> 0xf;
      v11 = TickCount();
      v1 = *(int *)&g_1048_bfba;
      SpidBalloonTicks = v10 + v11 + 0xb4;
      *(int *)0x87d8 =
           ((int)v10 >> 0xf) + v7 + (unsigned)((unsigned)(v10) + (unsigned)(v11) < (unsigned)(v10)) +
           (unsigned)(0xff4b < v10 + v11);
      v7 = SRand2();
      if (v7 == 0) {
        *(int __far *)&WantSpiderBalloon = 1;
        v1 = *(int *)&g_1048_bfbe;
        SpidMsgOffset = SpidMsgOffset + 1;
        if (4 < SpidMsgOffset) {
          *(int __far *)&SpidMsgOffset = 0;
        }
      }
      else {
        *(int __far *)&WantSpiderBalloon = 0;
      }
    }
  }
  if ((*l1e != LastSMode) || (4 < *l1e)) {
    v10 = SRand32();
    v7 = (int)v10 >> 0xf;
    v11 = TickCount();
    v1 = *(int *)&g_1048_bfba;
    SpidBalloonTicks = v10 + v11 + 0x1e;
    *(int *)0x87d8 =
         ((int)v10 >> 0xf) + v7 + (unsigned)((unsigned)(v10) + (unsigned)(v11) < (unsigned)(v10)) +
         (unsigned)(0xffe1 < v10 + v11);
    *(int __far *)&WantSpiderBalloon = 0;
    LastSMode = *l1e;
    return;
  }
  if (WantSpiderBalloon == 0) {
    return;
  }
  v7 = *(char *)(SpidDir + 8) * 8 + SpidY;
  v14 = (*l1e * 5 + SpidMsgOffset) * 4;
  v16 = (int)((unsigned long)*(long __far *)&SpiderMsgs >> 0x10);
  v15 = (int)*(long __far *)&SpiderMsgs;
  v1 = *(int *)(v14 + v15);
  v16 = *(int *)(v14 + v15 + 2);
  v14 = *(char *)*(int *)&SpidDir * 8 + SpidX;
  v15 = v14 / tileWidth;
  v12 = v7 / tileHeight;
  l2c = (int __far *)((long)(*(int *)&g_1048_bfc8) << 16 | (unsigned)((int *)0x9fd0));
  if (5 < CurBalloonCnt) {
    return;
  }
  if (MapPlane == 1) {
    if ((((MapPnt <= v15) && (v15 < MapPnt + editWidth)) &&
        (*(int *)0x7d30 <= v12 + -3)) && (v12 < *(int *)0x7d30 + editHeight)) {
      v6 = 1;
      goto LAB_1010_2242;
    }
  }
  v6 = 0;
LAB_1010_2242:
  if (!v6) {
    return;
  }
  v15 = *l2c;
  v12 = v15 * 4;
  v2 = *(int *)&g_1048_bfca;
  *(int __far *)((char __far *)&CurBalloonPnts + v12) = v14;
  *(int *)(v12 + -0x7f28) = v7;
  v15 = v15 * 2;
  *(int __far *)((char __far *)&CurBalloonPlane + v15) = 1;
  *(int __far *)((char __far *)&CurBalloonFlags + v15) = 10;
  v2 = *(int *)&g_1048_bfd0;
  *(int __far *)((char __far *)&CurBalloonMsgs + v12) = v1;
  *(int *)(v12 + 0x7c26) = v16;
  *l2c = *l2c + 1;
  return;
}

