// 2:802c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SoundBlasterMessage" is 332 bytes, declared 296
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=158 size=36 slots=6 regs_local=2 regs_eval=2 bytes=233 (patch 0005)
#include "winapi.h"
static int g_1048_bf78;

void __far SoundBlasterMessage(unsigned a1,int a2,int a3)

{
  void (__far *v1)();
  int v2;
  int l4;
  
  if (a1 == 0x28) {
    if ((a3 == 1) && (a2 == 0)) {
      v2 = *(int *)0x8d08;
      v1 = (void (__far *)())GETPROCADDRESS(0,0xc4f,
                                      (char *)".\n");
      l4 = (int)((unsigned long)v1 >> 0x10);
      if (v1 != (void (__far *)())0x0) {
        (*(void (__far *)())v1)((char *)")(%#x)\n",v2);
      }
      GlobalPageUnlock((char *)")(%#x)\n",
                       *(int *)0x8d20);
      GlobalUnWire((char *)")(%#x)\n",*(int *)0x8d1c
                  );
      GlobalFree((char *)")(%#x)\n",*(int *)0x8d1c);
      v2 = g_1048_bf78;
      *(int *)0x8d1c = 0;
      *(int *)0x8d20 = 0;
      *(int *)0x8d1e = 0;
    }
  }
  else if (a1 < 0x29) {
    if ((char)a1 == '\x01') {
      v2 = *(int *)0x8d08;
      v1 = (void (__far *)())GETPROCADDRESS(0,0xc7a,
                                      (char *)".\n");
      l4 = (int)((unsigned long)v1 >> 0x10);
      if (v1 != (void (__far *)())0x0) {
        (*(void (__far *)())v1)((char *)")(%#x)\n",a2,
                          a3,v2);
        return;
      }
    }
    else {
      if ((char)a1 != '\x14') {
        return;
      }
      if ((a3 == 5) && (a2 == 0)) {
        v2 = *(int *)0x8d08;
        v1 = (void (__far *)())GETPROCADDRESS(0,0xc5e,
                                        (char *)".\n");
        l4 = (int)((unsigned long)v1 >> 0x10);
        if (v1 != (void (__far *)())0x0) {
          (*(void (__far *)())v1)((char *)")(%#x)\n",v2);
        }
        GlobalPageUnlock((char *)")(%#x)\n",
                         *(int *)0x8d26);
        GlobalUnWire((char *)")(%#x)\n",
                     *(int *)0x8d22);
        GlobalFree((char *)")(%#x)\n",*(int *)0x8d22
                  );
        v2 = g_1048_bf78;
        *(int *)0x8d22 = 0;
        *(int *)0x8d26 = 0;
        *(int *)0x8d24 = 0;
        return;
      }
    }
  }
  return;
}

