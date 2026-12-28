// 2:7c5e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_snd_Deinstall" is 752 bytes, declared 608
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=323 size=144 slots=44 regs_local=3 regs_eval=5 bytes=494 (patch 0005)
#include "winapi.h"
static int g_1048_bf78;
extern int __far __cdecl WinPrintf(const char __far *format, ...);

void __far snd_Deinstall(void)

{
  int v1;
  char *v2;
  char *v3;
  int (__far *v4)();
  int v5;
  int __far *l16;
  int __far *l12;
  int __far *le;
  unsigned char la [4];
  long l6;
  
  le = (int __far *)0x8d08;
  if ((*(int *)0x8d08 == 0) || (*(int *)0x8d0c != 0)) {
    if ((*le == 0) || (*(int *)0x8d0c != 0)) {
      Ordinal_2();
    }
    else if (*(int *)0x8d0a == 0) {
      v5 = *(int *)0x8d08;
      l6 = (int (__far *)())GETPROCADDRESS(0,0xcd9,
                                       (char *)".\n");
      if (l6 != (int (__far *)())0x0) {
        v1 = (*(int (__far *)())l6)((char *)")(%#x)\n",v5
                                  );
        if (v1 != 0) {
          WinPrintf(0xce6,(char *)".\n",v1);
        }
      }
      v1 = *le;
      v4 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                      0xc4f,(char *)".\n");
      l6 = v4;
      if (v4 != (int (__far *)())0x0) {
        (*(int (__far *)())v4)((char *)")(%#x)\n",v1);
      }
      GlobalPageUnlock((char *)")(%#x)\n",
                       *(int *)0x8d20);
      GlobalUnWire((char *)")(%#x)\n",*(int *)0x8d1c
                  );
      GlobalFree((char *)")(%#x)\n",*(int *)0x8d1c);
      v5 = g_1048_bf78;
      *(int *)0x8d1c = 0;
      *(int *)0x8d20 = 0;
      *(int *)0x8d1e = 0;
    }
    else {
      v5 = *(int *)0x8d08;
      l6 = (int (__far *)())GETPROCADDRESS(0,0xcb6,
                                       (char *)".\n");
      WinPrintf(0xcc5,(char *)".\n",v5);
      if (l6 != (int (__far *)())0x0) {
        (*(int (__far *)())l6)((char *)")(%#x)\n",la);
      }
      *(int *)0x8d0e = 0;
    }
    if ((*le != 0) && (*(int *)0x8d0c != 0)) {
      l16 = (int __far *)0x8d14;
      if (*(int *)0x8d14 != 0) {
        v1 = *le;
        v4 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                        0xc42,(char *)".\n");
        l6 = v4;
        if (v4 != (int (__far *)())0x0) {
          (*(int (__far *)())v4)((char *)")(%#x)\n",*l16,
                            v1);
        }
        *l16 = 0;
      }
      FreeLibrary((char *)")(%#x)\n",*le);
    }
    v3 = (char *)")(%#x)\n";
    v1 = *(int *)0x8d28;
    if (v1 == 0) {
      return;
    }
  }
  else {
    if (*(int *)0x8d0a == 0) {
      v1 = *le;
      l6 = (int (__far *)())GETPROCADDRESS(0,0xc32,
                                       (char *)".\n");
      v3 = (char *)")(%#x)\n";
      if (l6 != (int (__far *)())0x0) {
        (*(int (__far *)())l6)((char *)")(%#x)\n",v1);
      }
    }
    else {
      l12 = (int __far *)0x8d0e;
      v2 = 0;
      if (*(int *)0x8d0e != 0) {
        v5 = *(int *)0x8d08;
        v2 = (char *)")(%#x)\n";
        l6 = (int (__far *)())GETPROCADDRESS(0,0xc02,
                                         (char *)".\n");
        WinPrintf(0xc11,(char *)".\n",v5);
        if (l6 != (int (__far *)())0x0) {
          (*(int (__far *)())l6)((char *)")(%#x)\n",la);
        }
        *l12 = 0;
      }
      l16 = (int __far *)0x8d14;
      v3 = v2;
      if (*(int *)0x8d14 != 0) {
        v1 = *le;
        v3 = (char *)")(%#x)\n";
        v4 = (int (__far *)())GETPROCADDRESS(v2,0xc25,
                                        (char *)".\n");
        l6 = v4;
        if (v4 != (int (__far *)())0x0) {
          (*(int (__far *)())v4)((char *)")(%#x)\n",*l16,
                            v1);
        }
        *l16 = 0;
      }
    }
    v1 = *le;
  }
  FREELIBRARY(v3,v1);
  return;
}

