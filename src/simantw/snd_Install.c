// 2:793a OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_snd_Install" is 1070 bytes, declared 804
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=383 size=266 slots=93 regs_local=21 regs_eval=8 bytes=633 (patch 0005)
#include "winapi.h"
extern int wSoundBlasterMsg;
static int g_1048_bf78;
extern int __far IsDLLAvail(int a1,int a2);
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern int __far access();

void __far snd_Install(void)

{
  char *v1;
  int v2;
  unsigned v3;
  unsigned *v4;
  char *v5;
  char *v6;
  long v7;
  int (__far *v8)();
  int v9;
  unsigned v10;
  char *v11;
  int l10c;
  unsigned __far *l10a;
  char l106 [252];
  long la;
  long l6;
  
  if (*(int *)0x8d06 != 0) {
    return;
  }
  v2 = IsDLLAvail(0xb5a,(char *)".\n");
  v5 = 0;
  if (v2 == 0) {
LAB_1008_79a3:
    v2 = IsDLLAvail(0xb74,(char *)".\n");
    v6 = v5;
    if (v2 == 0) {
LAB_1008_7b04:
      GETWINDOWSDIRECTORY(v6,0x100,l106);
      v5 = l106;
      v3 = 0xffff;
      do {
        if (v3 == 0) break;
        v3 = v3 - 1;
        v1 = v5;
        v5 = v5 + 1;
      } while (*v1 != '\0');
      if (l106[~v3 - 2] == '\\') {
        v9 = 0xb1e;
      }
      else {
        v9 = 0xb32;
      }
      LSTRCAT((char *)")(%#x)\n",v9,
              (char *)".\n",l106);
      v5 = (char *)"";
      v2 = access(l106);
      v8 = l6;
      if (v2 == 0) {
        v6 = (char *)".\n";
        v5 = (char *)")(%#x)\n";
        v3 = LOADLIBRARY((char *)"",0xb47);
        l10a = (unsigned __far *)0x8d08;
        *(unsigned *)0x8d08 = v3;
        v8 = l6;
        if (v3 < 0x20) goto LAB_1008_7b9e;
        v5 = (char *)")(%#x)\n";
        v8 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                        0xb0c,(char *)".\n");
        if (v8 == (int (__far *)())0x0) {
          v2 = 0;
        }
        else {
          l6 = v8;
          v2 = (*(int (__far *)())v8)((char *)")(%#x)\n",
                                    v3,v6);
          v8 = l6;
        }
        if (v2 == 0) goto LAB_1008_7b9e;
      }
      else {
LAB_1008_7b9e:
        l10a = (unsigned __far *)0x8d08;
        *(int *)0x8d08 = 0;
      }
      v9 = (int)((unsigned long)l10a >> 0x10);
      v4 = (unsigned *)l10a;
      v3 = *l10a;
      l6 = v8;
joined_r0x10087bba:
      if (v3 == 0) {
        *v4 = 0;
      }
      else {
        *(int *)0x8d0c = 1;
      }
      goto LAB_1008_7bc4;
    }
    v11 = (char *)".\n";
    v6 = (char *)")(%#x)\n";
    v3 = LOADLIBRARY(v5,0xb80);
    l10a = (unsigned __far *)0x8d08;
    *(unsigned *)0x8d08 = v3;
    if (v3 < 0x20) goto LAB_1008_7b04;
    la = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                     0xb8c,(char *)".\n");
    v10 = *l10a;
    v8 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                    0xb9d,(char *)".\n");
    l6 = v8;
    if ((la == (int (__far *)())0x0) || (v8 == (int (__far *)())0x0)) {
LAB_1008_7a50:
      GETWINDOWSDIRECTORY((char *)")(%#x)\n",0x100,
                          l106);
      v5 = l106;
      v3 = 0xffff;
      do {
        if (v3 == 0) break;
        v3 = v3 - 1;
        v1 = v5;
        v5 = v5 + 1;
      } while (*v1 != '\0');
      if (l106[~v3 - 2] == '\\') {
        v9 = 0xb1e;
      }
      else {
        v9 = 0xb32;
      }
      LSTRCAT((char *)")(%#x)\n",v9,
              (char *)".\n",l106);
      v5 = (char *)"";
      v2 = access(l106);
      if (v2 == 0) {
        v6 = (char *)".\n";
        v5 = (char *)")(%#x)\n";
        v3 = LOADLIBRARY((char *)"",0xb47);
        *l10a = v3;
        if (v3 < 0x20) goto LAB_1008_7ae0;
        v5 = (char *)")(%#x)\n";
        v8 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                        0xb0c,(char *)".\n");
        l6 = v8;
        if (v8 == (int (__far *)())0x0) {
          v2 = 0;
        }
        else {
          v2 = (*(int (__far *)())v8)((char *)")(%#x)\n",
                                    v3,v6);
        }
        if (v2 == 0) goto LAB_1008_7ae0;
      }
      else {
LAB_1008_7ae0:
        *l10a = 0;
      }
      v9 = (int)((unsigned long)l10a >> 0x10);
      v4 = (unsigned *)l10a;
      v3 = *l10a;
      goto joined_r0x10087bba;
    }
    v2 = (*(int (__far *)())la)((char *)")(%#x)\n",v10,
                               v3,v11);
    *(int *)0x8d00 = v2;
    if (v2 == 0) goto LAB_1008_7a50;
    v7 = (*(int (__far *)())l6)((char *)")(%#x)\n");
    v9 = g_1048_bf78;
    v2 = (int)((unsigned long)v7 >> 0x10);
    *(int *)0x8d02 = (int)v7;
    *(int *)0x8d04 = v2;
    if (v2 == 0 && *(int *)0x8d02 == 0) goto LAB_1008_7a50;
    v5 = (char *)")(%#x)\n";
    wSoundBlasterMsg =
         RegisterWindowMessage((char *)")(%#x)\n",0xbac);
    v9 = g_1048_bf78;
    *(int *)0x8d0a = 0;
  }
  else {
    v6 = (char *)".\n";
    v5 = (char *)")(%#x)\n";
    v3 = LOADLIBRARY(0,0xb67);
    l10a = (unsigned __far *)0x8d08;
    *(unsigned *)0x8d08 = v3;
    if (v3 < 0x20) goto LAB_1008_79a3;
    v5 = (char *)")(%#x)\n";
    l6 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                     0xafa,(char *)".\n");
    if (l6 == (int (__far *)())0x0) {
      v2 = 0;
    }
    else {
      v2 = (*(int (__far *)())l6)((char *)")(%#x)\n",v3,
                                 v6);
    }
    if (v2 == 0) goto LAB_1008_79a3;
LAB_1008_7bc4:
    v9 = g_1048_bf78;
    *(int *)0x8d0a = 1;
  }
  if ((*(int *)0x8d0a != 0) && (*l10a == 0)) {
    v2 = IsDLLAvail(0xbb9,(char *)".\n");
    if (v2 != 0) {
      v6 = (char *)".\n";
      v3 = LOADLIBRARY(v5,0xbc4);
      *(unsigned *)0x8d28 = v3;
      if (0x1f < v3) {
        v8 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                        0xbcf,(char *)".\n");
        l10c = (int)((unsigned long)v8 >> 0x10);
        v2 = (*(int (__far *)())v8)((char *)")(%#x)\n",v3,
                                  v6);
        if (v2 < 2) {
          *(int *)0x8d28 = 0;
          v9 = 0xbf1;
        }
        else {
          v9 = 0xbe0;
        }
        WinPrintf(v9,(char *)".\n");
        goto LAB_1008_7c4f;
      }
    }
    *(int *)0x8d28 = 0;
  }
LAB_1008_7c4f:
  *(int *)0x8d06 = 1;
  return;
}

