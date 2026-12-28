// 2:780e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_IsDLLAvail" is 334 bytes, declared 300
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=116 size=34 slots=38 regs_local=7 regs_eval=13 bytes=223 (patch 0005)
#include "winapi.h"
extern int __far access();
extern int __far strrchr();

void __far IsDLLAvail(int a1,int a2)

{
  char *v1;
  int v2;
  unsigned char *v3;
  unsigned v4;
  int extraout_DX;
  int v5;
  char *v6;
  char l102 [256];
  
  GETWINDOWSDIRECTORY(0,0x100,l102);
  v6 = l102;
  v4 = 0xffff;
  do {
    if (v4 == 0) break;
    v4 = v4 - 1;
    v1 = v6;
    v6 = v6 + 1;
  } while (*v1 != '\0');
  if (l102[~v4 - 2] != '\\') {
    LSTRCAT((char *)")(%#x)\n",0xb54,
            (char *)".\n",l102);
  }
  LSTRCAT((char *)")(%#x)\n",a1,a2,l102);
  v2 = access(l102);
  if (v2 != 0) {
    GETSYSTEMDIRECTORY((char *)"",0x100,l102);
    v6 = l102;
    v4 = 0xffff;
    do {
      if (v4 == 0) break;
      v4 = v4 - 1;
      v1 = v6;
      v6 = v6 + 1;
    } while (*v1 != '\0');
    if (l102[~v4 - 2] != '\\') {
      LSTRCAT((char *)")(%#x)\n",0xb56,
              (char *)".\n",l102);
    }
    LSTRCAT((char *)")(%#x)\n",a1,a2,l102);
    v2 = access(l102);
    if (v2 != 0) {
      GetModuleFileName((char *)"",0x100,l102);
      v5 = extraout_DX;
      v3 = (unsigned char *)strrchr(l102);
      *v3 = 0;
      LSTRCAT((char *)"",0xb58,
              (char *)".\n",l102);
      LSTRCAT((char *)")(%#x)\n",a1,a2,l102)
      ;
      v2 = access(l102);
      return v2 == 0;
    }
  }
  return 1;
}

