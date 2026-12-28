// 4:7e26 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GtInitiateDDE" is 232 bytes, declared 195
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=61 size=37 slots=5 regs_local=0 regs_eval=1 bytes=109 (patch 0005)
#include "winapi.h"
static int g_1048_206a;
static int g_1048_2066;
static int g_1048_2068;
extern int __far __cdecl DebugWinPrintf(const char __far *format, ...);

void __far GtInitiateDDE(int a1,int a2)

{
  int v1;
  int v2;
  int unaff_SI;
  int v3;
  char *v4;
  char *v5;
  unsigned char l102 [256];
  
  if (g_1048_206a != 0) {
    return 1;
  }
  g_1048_206a =
       CREATEWINDOW(0,0,0,a2,0,a1,0,0,0,0,0,0x4000,(char *)"ClientDDE",
                    (char *)".\n",
                    (char *)"ClientDDEClass",
                    (char *)".\n",unaff_SI);
  _WSPRINTF((char *)")(%#x)\n",l102);
  DebugWinPrintf(l102);
  if (g_1048_206a != 0) {
    v5 = (char *)".\n";
    v1 = GLOBALADDATOM((char *)"Tempo: %lu %#lx\n",0x21e3);
    v4 = (char *)".\n";
    v2 = GlobalAddAtom((char *)")(%#x)\n",
                          (char *)"Topic");
    g_1048_2066 = 1;
    v3 = 0xffff;
    SENDMESSAGE((char *)")(%#x)\n",v1,v2,
                g_1048_206a,0x3e0);
    g_1048_2066 = 0;
    GlobalDeleteAtom((char *)")(%#x)\n",v1,v3,v4,
                     v5);
    GlobalDeleteAtom((char *)")(%#x)\n",v2);
    if (g_1048_2068 != 0) {
      return 1;
    }
    DestroyWindow((char *)")(%#x)\n",g_1048_206a);
    g_1048_206a = 0;
  }
  return 0;
}

