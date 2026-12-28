// 2:959c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MciOutWave" is 1048 bytes, declared 788
// OPEN: first draft by reddington-x86gate adopt16, edited by hand so that it compiles. Names and types are guesses, and the meaning is not checked.
// DISTANCE order=344 size=260 slots=122 regs_local=20 regs_eval=10 bytes=652 (patch 0005)
#include "winapi.h"
extern HWND rootWnd;
static int g_1048_0af0;
static int g_1048_0af2;
static int g_1048_bf78;
extern void __far Error(char __far *text);
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern int __far mem_Lock();
extern int __far mem_Size();
extern void __far mem_Unlock(HANDLE mem);
extern void __far myBeginSound(int sound, int a, int volume);

void __far MciOutWave(int a1)

{
  char v1;
  int *v2;
  char *v3;
  unsigned char v4;
  int *v5;
  int v6;
  int (__far *v7)();
  int *v8;
  int *v9;
  char *v10;
  unsigned v11;
  int v12;
  int v13;
  long v14;
  int (__far *v15)();
  int __far *l38;
  int __far *l34;
  int __far *l30;
  char l2c [16];
  int l1c;
  int iStack_1a;
  unsigned l18;
  long l16;
  long l12;
  int *le;
  int (__far *lc)();
  unsigned la;
  int *l8;
  long l6;
  
  l30 = (int __far *)0x8d08;
  v13 = *(int *)0x8d08;
  l16 = (int (__far *)())GETPROCADDRESS(0,(char *)"waveOutPrepareHeader",
                                    (char *)".\n");
  v7 = (int (__far *)())((unsigned long)l16 >> 0x10);
  le = (int *)mem_Lock(a1,v13);
  v10 = (char *)" response from Int5C).\n";
  lc = v7;
  g_1048_0af0 = GLOBALALLOC((char *)")(%#x)\n",0x20,0);
  l12 = (int *)GlobalLock((char *)")(%#x)\n",
                               g_1048_0af0,v10);
  v6 = mem_Size(a1,(char *)" response from Int5C).\n");
  l18 = (v6 + -0x10) * 2;
  g_1048_0af2 =
       GLOBALALLOC((char *)")(%#x)\n",l18,0);
  v14 = GlobalLock((char *)")(%#x)\n",g_1048_0af2);
  ((int *)&l6)[0] = lc;
  v5 = le;
  iStack_1a = (int)((unsigned long)v14 >> 0x10);
  *(int *)l12 = (int)v14;
  ((int *)l12)[1] = iStack_1a;
  la = l18;
  l1c = *(int *)l12;
  ((int *)&l6)[1] = ((unsigned)(unsigned char)(0x80) << 8 | (unsigned char)(((char *)&l6)[2]));
  v10 = l2c;
  v9 = le;
  for (v6 = 8; v6 != 0; v6 = v6 + -1) {
    v3 = v10;
    v10 = v10 + 2;
    v2 = v9;
    v9 = v9 + 1;
    *(int *)v3 = *v2;
  }
  l8 = v5 + 8;
  v11 = 0;
  v6 = 0;
  la = la >> 1;
  v10 = (char *)".\n";
  if (la != 0) {
    do {
      v4 = *(unsigned char *)((int)(v5 + 8) + v11);
      v1 = ((char *)&l6)[3] + l2c[v4 >> 4];
      ((int *)&l6)[1] = ((unsigned)(unsigned char)(v1) << 8 | (unsigned char)(((char *)&l6)[2]));
      *(char *)(l1c + v6) = v1;
      ((int *)&l6)[1] = ((unsigned)(unsigned char)(v1 + l2c[v4 & 0xf]) << 8 | (unsigned char)(((char *)&l6)[2]));
      *(char *)(l1c + v6 + 1) = v1 + l2c[v4 & 0xf];
      v6 = v6 + 2;
      v11 = v11 + 1;
      v10 = 0;
    } while (v11 < la);
  }
  v12 = (int)((unsigned long)l12 >> 0x10);
  v8 = (int *)l12;
  v8[5] = 0;
  v8[4] = 0;
  v6 = *(int *)&g_1048_0af0;
  v11 = *(unsigned *)&g_1048_0af2;
  v8[6] = v6;
  v8[7] = v11 | v6 >> 0xf;
  v8[9] = 0;
  v8[8] = 0;
  v8[0xb] = 0;
  v8[10] = 0;
  v13 = *(int *)&rootWnd;
  v8[2] = l18;
  v8[3] = 0;
  WinPrintf((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n",v10,l18,0,v13);
  v13 = *(int *)&g_1048_bf78;
  l34 = (int __far *)0x8d1a;
  *(int *)0x8d1a = *(int *)0x8d1a + 1;
  if (l16 != (int (__far *)())0x0) {
    l38 = (int __far *)0x8d14;
    v6 = (*(int (__far *)())l16)((char *)")(%#x)\n",0x20,
                                (int *)l12,((int *)&l12)[1],*(int *)0x8d14);
    if (v6 == 0) {
      v13 = *l30;
      l6 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                       (char *)"waveOutWrite",v10);
      if (l6 != (int (__far *)())0x0) {
        v6 = (*(int (__far *)())l6)((char *)")(%#x)\n",0x20,
                                   (int *)l12,((int *)&l12)[1],*l38,v13);
        if (v6 != 0) {
          v13 = *l30;
          v15 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n" +
                                           0x1d,(char *)"waveOutUnprepareHeader",v10);
          l6 = v15;
          WinPrintf((char *)"myBeginSound: Error trying to out mci wave.\n",v10,v13);
          v13 = (int)((unsigned long)l12 >> 0x10);
          WinPrintf((char *)"MciOutWave(flags)(%#x)\n",v10,((int *)l12)[8],
                    ((int *)l12)[9]);
          if (l6 != (int (__far *)())0x0) {
            (*(int (__far *)())l6)((char *)")(%#x)\n",0x20,
                               (int *)l12,((int *)&l12)[1],*l38);
          }
          v13 = *(int *)&g_1048_0af0;
          v6 = *(int *)&g_1048_0af2;
          if (v6 != 0) {
            GlobalUnlock((char *)")(%#x)\n",v6);
            GlobalFree((char *)")(%#x)\n",v6);
            *(int *)&g_1048_0af2 = 0;
          }
          if (*(int *)&g_1048_0af0 != 0) {
            GlobalUnlock((char *)")(%#x)\n",v13);
            GlobalFree((char *)")(%#x)\n",v13);
            *(int *)&g_1048_0af0 = 0;
          }
          *l34 = *l34 + -1;
          if (*l34 == 0) {
            v13 = *l30;
            v15 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n" +
                                             0x1d,0xc6d,v10);
            l6 = v15;
            if (v15 != (int (__far *)())0x0) {
              (*(int (__far *)())v15)((char *)")(%#x)\n",
                                 *l38,v13);
            }
            *l38 = 0;
          }
        }
      }
      goto LAB_1008_98a1;
    }
  }
  WinPrintf((char *)"myBeginSound: Unable to prepare wave header.\n",v10);
  v13 = *(int *)&g_1048_0af0;
  v6 = *(int *)&g_1048_0af2;
  if (v6 != 0) {
    GlobalUnlock((char *)")(%#x)\n",v6);
    GlobalFree((char *)")(%#x)\n",v6);
    *(int *)&g_1048_0af2 = 0;
  }
  if (*(int *)&g_1048_0af0 != 0) {
    GlobalUnlock((char *)")(%#x)\n",v13);
    GlobalFree((char *)")(%#x)\n",v13);
    *(int *)&g_1048_0af0 = 0;
  }
  *l34 = *l34 + -1;
  if (*l34 == 0) {
    v13 = *l30;
    l6 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                     0xc6d,v10);
    if (l6 != (int (__far *)())0x0) {
      (*(int (__far *)())l6)((char *)")(%#x)\n",
                         *(int *)0x8d14,v13);
    }
    *(int *)0x8d14 = 0;
  }
LAB_1008_98a1:
  mem_Unlock(a1);
  return;
}

