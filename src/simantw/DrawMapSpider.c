// 3:d10e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawMapSpider" is 294 bytes, declared 280
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=73 size=14 slots=21 regs_local=12 regs_eval=15 bytes=210 (patch 0005)
#include "winapi.h"
extern int __far lastMapMapBuf;
extern int mapBuf;
extern int __far mapTileRect;
extern int __far mapXsize;
extern int __far mapYsize;
extern int __far multiplier;
static int g_1048_bca8;
extern void __far DrawBitMapToBuffer();
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

void __far DrawMapSpider(int a1,int a2,int a3)

{
  long lRet1;
  long lRet2;
  int v1;
  int v2;
  int v3;
  unsigned char *v4;
  int __far *l16;
  int l12;
  int l10;
  int le;
  int lc;
  int la;
  int l8;
  int l6;
  int l4;
  
  lRet1 = mem_Lock(mapBuf);
  l6 = (int)lRet1;
  DrawBitMapToBuffer(l6,(int)(lRet1 >> 16),a1 * 4,a2 * 4,mapYsize << 6,mapXsize << 7,
                     a3 + 0x44c,&la);
  mem_Unlock(mapBuf);
  l10 = *(int *)0x8112 + a2 * 4;
  l12 = a1 * 4 + mapTileRect;
  le = l12 + l8;
  lc = l10 + la;
  lRet2 = INVALIDATERECT((char *)"Tempo: %lu %#lx\n",0,&l12,g_1048_bca8);
  v3 = a2 + -2;
  l16 = (int __far *)&lastMapMapBuf;
  if (lastMapMapBuf != 0) {
    v2 = (int)(lRet2 >> 16);
    v1 = mem_Lock(*(int __far *)&lastMapMapBuf);
    v4 = (unsigned char *)(v1 + multiplier * v3);
    for (; (v3 < a2 + 3 && (v3 < 0x40)); v3 = v3 + 1) {
      if (-1 < v3) {
        *v4 = 0xff;
      }
      v4 = v4 + multiplier;
    }
    l4 = v2;
    mem_Unlock(*l16);
  }
  return;
}

