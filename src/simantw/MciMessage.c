// 2:8154 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MciMessage" is 330 bytes, declared 295
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=116 size=35 slots=24 regs_local=1 regs_eval=2 bytes=208 (patch 0005)
#include "winapi.h"
static int g_1048_0af2;
static int g_1048_0af0;
static int g_1048_bf78;

void __far MciMessage(int a1,long a2)

{
  int *v1;
  int v2;
  int v3;
  int v4;
  void (__far *v5)();
  int l8;
  long l6;
  
  if ((g_1048_0af2 != 0) && (g_1048_0af0 != 0)) {
    v4 = *(int *)0x8d08;
    v5 = (void (__far *)())GETPROCADDRESS(0,0xc86,(char *)".\n")
    ;
    l8 = (int)((unsigned long)v5 >> 0x10);
    v3 = *(int *)0x8d08;
    l6 = (void (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                     0xc93,(char *)".\n");
    if (l8 != 0 || (void (__far *)())v5 != (void (__far *)())0x0) {
      (*(void (__far *)())v5)((char *)")(%#x)\n",
                        *(int *)0x8d14,v3,v4);
    }
    v4 = (int)((unsigned long)a2 >> 0x10);
    v2 = (int)a2;
    if (*(int *)(v2 + 0x12) == 0 && (*(unsigned *)(v2 + 0x10) & 0xffe0) == 0) {
      if (l6 != (void (__far *)())0x0) {
        (*(void (__far *)())l6)((char *)")(%#x)\n",0x20,v2,
                           v4,*(int *)0x8d14);
      }
      v3 = *(int *)(v2 + 0xc);
      v4 = *(int *)(v2 + 0xe);
      if (g_1048_0af2 != 0) {
        GlobalUnlock((char *)")(%#x)\n",v4);
        GlobalFree((char *)")(%#x)\n",v4);
        g_1048_0af2 = 0;
      }
    }
    else {
      g_1048_0af2 = 0;
      g_1048_0af0 = 0;
      v3 = 0;
    }
    if (g_1048_0af0 != 0) {
      GlobalUnlock((char *)")(%#x)\n",v3);
      GlobalFree((char *)")(%#x)\n",v3);
      g_1048_0af0 = 0;
    }
    v4 = g_1048_bf78;
    v1 = (int *)0x8d1a;
    *v1 = *v1 + -1;
    if (*v1 == 0) {
      v4 = *(int *)0x8d08;
      v5 = (void (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                      0xc6d,(char *)".\n");
      if (v5 != (void (__far *)())0x0) {
        l6 = v5;
        (*(void (__far *)())v5)((char *)")(%#x)\n",
                          *(int *)0x8d14,v4);
      }
      *(int *)0x8d14 = 0;
    }
  }
  return;
}

