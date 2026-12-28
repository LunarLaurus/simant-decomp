// 3:a9e0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_DrawYardWindow" is 532 bytes, declared 558
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=145 size=26 slots=51 regs_local=3 regs_eval=5 bytes=375 (patch 0005)
#include "winapi.h"
struct rect { int left, top, right, bottom; };
extern int __far ColonyUpdateFlag;
extern int __far CurYardPnt;
extern int YardMode;
extern char displayType;
extern int mapBuf;
extern int __far mapForce;
extern int __far mapXsize;
extern int __far mapYsize;
extern int newMapForce;
static int g_1048_18b6;
static int g_1048_18b4;
extern void __far AllocateMapBuffer(void);
extern void __far DoFastBitmap();
extern void __far DoFastMonoBitmap();
extern void __far DrawColonyBars();
extern void __far DrawSimColonies(int a1);
extern void __far InvertPatch(int x, int y);
extern void __far gr_BitMapSize();
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern void __far win_GetObjRect(int obj, struct rect __far *r);

void __far win_DrawYardWindow(int a1)

{
  long lRet1;
  int v1;
  int l16;
  int l14;
  int l10;
  int le;
  int lc;
  unsigned char la [2];
  int l8;
  int l6;
  int l4;
  
  if ((a1 & 1) == 0) goto LAB_1010_aba7;
  if (g_1048_18b6 != 0) {
    InvertPatch(*(int __far *)&CurYardPnt,*(int *)0x7a62);
    g_1048_18b6 = 0;
  }
  *(int *)&newMapForce = 0;
  AllocateMapBuffer();
  if (g_1048_18b4 == 0) goto LAB_1010_aba7;
  lRet1 = mem_Lock(*(int *)&mapBuf);
  l6 = (int)lRet1;
  l4 = (int)(lRet1 >> 16);
  if ((YardMode == 0) || (YardMode == 1)) {
    win_GetObjRect(0x1903,&l16);
    le = l16;
    lc = l14;
    gr_BitMapSize(la);
    if ((displayType & 1) != 0) goto LAB_1010_ab62;
LAB_1010_aad6:
    v1 = mapYsize * 0x40;
    if (l8 < mapYsize * 0x40) {
      v1 = l8;
    }
    DoFastBitmap(le,lc,mapXsize << 7,v1,l6,l4,0);
  }
  else {
    win_GetObjRect((char *)"on",&l16);
    le = l16;
    if ((displayType & 1) == 0) {
      lc = l10 + 1;
      if (displayType == 10) {
        gr_BitMapSize(la);
      }
      else {
        gr_BitMapSize(la);
        v1 = l8;
        gr_BitMapSize(la);
        v1 = v1 + l8;
        gr_BitMapSize(la);
        l8 = v1 + l8;
      }
      goto LAB_1010_aad6;
    }
    lc = l14;
    gr_BitMapSize(la);
LAB_1010_ab62:
    v1 = mapYsize * 0x40;
    if (l8 < mapYsize * 0x40) {
      v1 = l8;
    }
    DoFastMonoBitmap(le,lc,mapXsize << 7,v1,l6,l4);
  }
  mem_Unlock(*(int *)&mapBuf);
LAB_1010_aba7:
  v1 = YardMode;
  if ((a1 & 2) != 0) {
    if (1 < YardMode) {
      *(int __far *)&ColonyUpdateFlag = 0;
      if (v1 == 2) {
        DrawSimColonies(2);
      }
      else {
        DrawColonyBars(v1);
      }
    }
    *(int *)&mapForce = *(int *)&newMapForce;
    if (g_1048_18b6 == 0) {
      InvertPatch(*(int __far *)&CurYardPnt,*(int *)0x7a62);
      g_1048_18b6 = 1;
    }
  }
  return;
}

