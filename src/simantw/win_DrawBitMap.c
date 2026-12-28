// 7:bd5a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_DrawBitMap" is 212 bytes, declared 214
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=71 size=2 slots=6 regs_local=2 regs_eval=2 bytes=145 (patch 0005)
#include "winapi.h"
extern long __far GPutImg();
extern long __far GPutPacked();
extern void __far GPutPic();
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern int __far db_LoadObject(int id, int type, int kind);
extern void __far db_ReleaseObject(unsigned id, int type);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

int __far win_DrawBitMap(int a1, int a2, int a3)

{
  long lRet1;
  long lRet2;
  long lRet3;
  int v1;
  int *v2;
  
  v1 = db_LoadObject(a3,2,0);
  if (v1 != 0) {
    lRet1 = mem_Lock(v1);
    v2 = (int *)(int)lRet1;
    if ((*v2 == -1) || (*v2 == -0x8000)) {
      lRet2 = GPutPacked(a1,a2,v2,(int)(lRet1 >> 16));
    }
    else if (*v2 == 0) {
      if ((*(unsigned char *)(v2 + 1) & 0x7f) == 1) {
        lRet3 = GPutImg(a1,a2,v2 + 4,(int)(lRet2 >> 16),(*(unsigned char *)(v2 + 1) & 0x80) == 0);
      }
      else {
        GPutPic(a1,a2,v2 + 4,(int)(lRet3 >> 16),(*(unsigned char *)(v2 + 1) & 0x80) == 0);
      }
    }
    else if (*v2 == 3) {
      WinPrintf((char *)"win_DrawBitMap(bmtype_picandmsk)\n",
                (char *)".\n");
    }
    mem_Unlock(v1);
    db_ReleaseObject(a3,2);
    return 1;
  }
  return 0;
}

