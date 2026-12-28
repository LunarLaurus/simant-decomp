// 3:d226 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawMapFoot" is 504 bytes, declared 484
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=105 size=20 slots=30 regs_local=31 regs_eval=5 bytes=335 (patch 0005)
#include "winapi.h"
extern int __far BoyDir;
extern int BoyHere;
extern int __far FootHere;
extern int __far FootX;
extern int __far FootY;
extern int __far MowX;
extern int __far MowY;
extern int __far lastMapMapBuf;
extern int mapBuf;
extern int __far mapTileRect;
extern int __far mapXsize;
extern int __far mapYsize;
extern int __far multiplier;
extern int newMapForce;
static int g_1048_bca8;
extern void __far DrawBitMapToBuffer();
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

void __far DrawMapFoot(void)

{
  long lRet1;
  long lRet2;
  long lRet3;
  int v1;
  int v2;
  int v3;
  unsigned char *v4;
  char *v5;
  int __far *l20;
  int l1c;
  int l1a;
  int l18;
  int l16;
  int l14;
  int l12;
  int l10;
  int le;
  int lc;
  int la;
  int l8;
  int l6;
  int l4;
  
  v5 = (char *)".\n";
  lRet1 = mem_Lock(mapBuf);
  l8 = (int)lRet1;
  if (FootHere != 0) {
    v3 = FootY;
    v1 = FootX;
    l6 = (int)(lRet1 >> 16);
    DrawBitMapToBuffer(l8,(int)(lRet1 >> 16),v1 * 4,v3 * 4,mapYsize << 6,mapXsize << 7,
                       (*(unsigned char __far *)&BoyDir & 3) + 0x4b0,&lc);
    l1a = v3 * 4 + *(int *)0x8112;
    l1c = v1 * 4 + mapTileRect;
    l18 = l1c + la;
    l16 = l1a + lc;
    lRet2 = INVALIDATERECT((char *)"Tempo: %lu %#lx\n",0,&l1c,g_1048_bca8);
    if ((BoyHere == 3) || (v2 = (int)(lRet2 >> 16), BoyHere == 4)) {
      v3 = MowY;
      v1 = MowX;
      DrawBitMapToBuffer(l8,l6,v1 * 4,v3 * 4,mapYsize << 6,mapXsize << 7
                         ,(~*(unsigned __far *)&BoyDir & 1) + 0x4ba,&lc);
      l12 = v3 * 4 + *(int *)0x8112;
      l14 = v1 * 4 + mapTileRect;
      l10 = l14 + la;
      le = l12 + lc;
      lRet3 = INVALIDATERECT((char *)"Tempo: %lu %#lx\n",0,&l14,g_1048_bca8);
      v2 = (int)(lRet3 >> 16);
    }
    mem_Unlock(mapBuf);
    v3 = FootY;
    l20 = (int __far *)&lastMapMapBuf;
    if (lastMapMapBuf != 0) {
      v1 = mem_Lock(*(int __far *)&lastMapMapBuf);
      v4 = (unsigned char *)(v1 + multiplier * v3);
      l4 = v3 + 8;
      for (; (v3 < l4 && (v5 = 0, v3 < 0x40)); v3 = v3 + 1) {
        if (-1 < v3) {
          *v4 = 0xff;
        }
        v4 = v4 + multiplier;
      }
      l6 = v2;
      mem_Unlock(*l20);
    }
    *(int *)&newMapForce = 1;
  }
  return;
}

