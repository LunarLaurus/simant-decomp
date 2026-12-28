// 2:858e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_myBeginSong" is 5936 bytes, declared 4110
// OPEN: first draft by reddington-x86gate adopt16, edited by hand so that it compiles. 2 statements that C 7.0 refused
// OPEN: are commented out. Names and types are guesses, and the meaning is not checked.
// DISTANCE order=2281 size=1826 slots=696 regs_local=73 regs_eval=87 bytes=3638 (patch 0005)
#include "winapi.h"
extern HWND rootWnd;
extern int songsOnFlag;
static int g_1048_bf78;
extern void __far ExtractVariableLen();
extern int __far FlipLong();
extern int __far FlipWord(int value);
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern int __far _aFuldiv();
extern int __far db_LoadObject(int id, int type, int kind);
extern void __far db_ReleaseHandle(int handle);
extern int __far mem_Lock();
extern int __far mem_Size();
extern void __far mem_Unlock(HANDLE mem);
extern void __far myBeginSound(int sound, int a, int volume);
extern void __far sprintf();
extern int __far strrchr();

void __far myBeginSong(int a1)

{
  long u1000116c;
  long u10000a13;
  int (__far *u100009f7)();
  int (__far *joined8)();
  long lRet1;
  int stack0xfff4;
  int *v1;
  unsigned char *v2;
  int *v3;
  unsigned char *v4;
  unsigned long v5;
  int (__far *v6)();
  int *v7;
  unsigned char *v8;
  unsigned v9;
  int v10;
  unsigned v11;
  int extraout_DX;
  int *v12;
  int *v13;
  unsigned char *v14;
  int v15;
  unsigned char *v16;
  char *v17;
  int v18;
  int v19;
  int v20;
  long v21;
  long v22;
  int (__far *v23)();
  char *v24;
  int v25;
  char *v26;
  int v27;
  char *v28;
  int __far *l152;
  int __far *l14e;
  int __far *l14a;
  int __far *l146;
  int __far *l142;
  unsigned char l134 [128];
  unsigned char lb4 [64];
  long l74;
  int l70;
  int l6e;
  int l64;
  int l62;
  long l54;
  int l50;
  int l4c;
  int l4a;
  unsigned char *l48;
  long l40;
  int l3c;
  int l3a;
  long l30;
  int l2c;
  long l2a;
  unsigned char *l26;
  int l24;
  int (__far *l22)();
  unsigned char *l20;
  int l1e;
  unsigned char __far *l1c;
  char *l18;
  int (__far *l16)();
  int l14;
  int *l12;
  int l10;
  long le;
  long la;
  long l6;
  
  if (*(int *)0x8d06 == 0) {
    return;
  }
  if (songsOnFlag == 0) {
    return;
  }
  WinPrintf(0xdef,(char *)".\n",a1);
  v6 = (int (__far *)())db_LoadObject(a1,0x12,1);
  if (v6 == (int (__far *)())0x0) {
    return;
  }
  v7 = (int *)mem_Lock(v6);
  l10 = FlipWord(*v7);
  l18 = (char *)FlipWord(v7[3]);
  ((int *)&l6)[0] = (int (__far *)())0x0;
  if (*(int *)0x8da6 == -1) {
    v15 = 0;
    v17 = (char *)".\n";
  }
  else {
    ((int *)&l6)[1] = -0x725a;
    v12 = (int *)0x8da6;
    v15 = 0;
    do {
      v17 = 0;
      ((int *)&la)[1] = v6;
      if (*v12 == a1) break;
      v15 = v15 + 1;
      v12 = v12 + 1;
    } while (*v12 != -1);
  }
  mem_Unlock(v6);
  db_ReleaseHandle(v6);
  v18 = *(int *)(v15 * 2 + -0x725a);
  if (v18 == -1) {
    return;
  }
  v25 = 0xe06;
  v26 = v17;
  v24 = l18;
  WinPrintf(0xe06,v17,l18,v18,*(int *)(v15 * 4 + -0x72d6),
            *(int *)(v15 * 4 + -0x72d4));
  v10 = *(int *)&g_1048_bf78;
  l142 = (int __far *)0x8d08;
  if ((*(int *)0x8d08 != 0) &&
     (l146 = (int __far *)((long)(v10) << 16 | (unsigned)((int *)0x8d0c)), *(int *)0x8d0c == 0)) {
    l14a = (int __far *)0x8d0a;
    if (*(int *)0x8d0a != 0) {
      v10 = *(int *)0x8d08;
      *(long *)la = (long)GETPROCADDRESS(0x1030,0xe2d,v17);
      if (la != *(long *)0x0) {
        v27 = 0;
        v25 = LOADCURSOR((char *)")(%#x)\n",0x7f02,0);
        l10 = ((int (__far *)())SetCursor)((char *)")(%#x)\n",v25,
                             v27,v10);
        l14e = (int __far *)((long)(*(int *)&g_1048_bf78) << 16 | (unsigned)((int *)0x8d0e));
        if (*(int *)0x8d0e != 0) {
          if ((*l142 == 0) || (*l146 != 0)) {
            Ordinal_2((char *)")(%#x)\n");
          }
          else if (*l14a == 0) {
            v15 = *l142;
            le = *(long *)
                      GETPROCADDRESS((char *)")(%#x)\n",
                                     0xcd9,v17);
            if (le != *(long *)0x0) {
              ((int *)&l6)[1] =
                   ((int (__far *)())le)((char *)")(%#x)\n",
                                       v15);
              if (((int *)&l6)[1] != 0) {
                WinPrintf(0xce6,v17,((int *)&l6)[1]);
              }
            }
            v15 = *l142;
            v23 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n" +
                                             0x1d,0xc4f,v17);
            le = *(long *)v23;
            if (v23 != (int (__far *)())0x0) {
              (*(int (__far *)())v23)((char *)")(%#x)\n",v15)
              ;
            }
            GlobalPageUnlock((char *)")(%#x)\n",
                             *(int *)0x8d20);
            GlobalUnWire((char *)")(%#x)\n",
                         *(int *)0x8d1c);
            GlobalFree((char *)")(%#x)\n",
                       *(int *)0x8d1c);
            v10 = *(int *)&g_1048_bf78;
            *(int *)0x8d1c = 0;
            *(int *)0x8d20 = 0;
            *(int *)0x8d1e = 0;
          }
          else {
            v15 = *l142;
            le = *(long *)
                      GETPROCADDRESS((char *)")(%#x)\n",
                                     0xcb6,v17);
            WinPrintf(0xcc5,v17,v15);
            if (le != *(long *)0x0) {
              (*(int (__far *)())((int *)&le)[0])
                        ((char *)")(%#x)\n",&l14);
            }
            *l14e = 0;
          }
        }
        l4a = 0;
        l4c = 0;
        GETMODULEFILENAME((char *)")(%#x)\n",0x80,l134
                          );
        v10 = extraout_DX;
        v15 = strrchr(l134);
        *(unsigned char *)(v15 + 1) = 0;
        sprintf(lb4);
        l48 = lb4;
        WinPrintf(0xe4b,v17,l48);
        v21 = (*(int (__far *)())((int *)&la)[0])((char *)"",l54);
        if (v21 == 0) {
          *l14e = l50;
          WinPrintf(0xe55,v17);
          (*(int (__far *)())((int *)&la)[0])((char *)"",l40);
          if ((l3c == -1) && (l3a == -1)) {
            v10 = 0xe6f;
          }
          else {
            WinPrintf(0xe81,v17);
            l64 = 0xffff;
            l62 = 0xffff;
            v21 = (*(int (__far *)())((int *)&la)[0])
                               ((char *)"",l74);
            if (v21 == 0) {
              v10 = 0xe92;
            }
            else {
              v10 = 0xeaa;
            }
          }
          WinPrintf(v10,v17);
          WinPrintf(0xec7,v17);
          l6e = 0;
          l70 = 0;
          (*(int (__far *)())((int *)&la)[0])((char *)"",l74);
          WinPrintf(0xed7,v17);
          l2a = (unsigned long)((int *)&l2a)[1] << 0x10;
          l2c = 0;
          (*(int (__far *)())((int *)&la)[0])((char *)"",l30);
        }
        else {
          WinPrintf(0xee9,v17);
        }
        SETCURSOR((char *)"",l10);
        return;
      }
      WinPrintf(0xf03,v17);
      return;
    }
    v15 = *l142;
    v24 = (char *)0xf2b;
    v10 = 0x1030;
    v26 = (char *)0x89d0;
    joined8 = (int (__far *)())GETPROCADDRESS(0x1030,0xf2b,v17);
    l152 = (int __far *)((long)(*(int *)&g_1048_bf78) << 16 | (unsigned)((int *)0x8d1c));
    if (*(int *)0x8d1c != 0) {
      if ((*l142 == 0) || (*l146 != 0)) {
        v24 = (char *)0x8af5;
        Ordinal_2((char *)")(%#x)\n");
      }
      else if (*l14a == 0) {
        v18 = *l142;
        l6 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n"
                                         ,0xcd9,v17);
        if (l6 != (int (__far *)())0x0) {
          ((int *)&la)[1] =
               (*(int (__far *)())l6)((char *)")(%#x)\n",v18
                                  ,v15);
          if ((int (__far *)())((int *)&la)[1] != (int (__far *)())0x0) {
            WinPrintf(0xce6,v17,((int *)&la)[1]);
          }
        }
        v24 = (char *)*l142;
        v23 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n"
                                         ,0xc4f,v17);
        l6 = v23;
        if (v23 != (int (__far *)())0x0) {
          (*(int (__far *)())v23)((char *)")(%#x)\n",v24);
        }
        v10 = *(int *)0x8d20;
        GlobalPageUnlock((char *)")(%#x)\n",v10);
        v26 = (char *)*l152;
        GlobalUnWire((char *)")(%#x)\n",v26);
        v25 = *l152;
        GlobalFree((char *)")(%#x)\n",v25);
        *l152 = 0;
        v27 = *(int *)&g_1048_bf78;
        *(int *)0x8d20 = 0;
        *(int *)0x8d1e = 0;
      }
      else {
        v15 = *l142;
        l6 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n"
                                         ,0xcb6,v17);
        v10 = 0xcc5;
        v26 = (char *)")(%#x)\n";
        v25 = 0x8a31;
        v24 = v17;
        WinPrintf(0xcc5,v17,v15);
        if (l6 != (int (__far *)())0x0) {
          v24 = (char *)*(int *)0x8d0e;
          v10 = 0x804;
          v26 = (char *)0x0;
          v25 = 0;
          (*(int (__far *)())l6)((char *)")(%#x)\n",&l14);
        }
        *(int *)0x8d0e = 0;
      }
    }
    if (u100009f7 == (int (__far *)())0x0) {
      return;
    }
    v15 = (*(int (__far *)())((int *)&le)[1])
                       ((char *)")(%#x)\n",
                        *(int *)&rootWnd,v25,v26,v10,v24);
    if (v15 != 0) {
      WinPrintf(0xf39,v17,v15);
      return;
    }
    ((int *)&le)[0] = db_LoadObject(l10,0x14,1);
    if ((int (__far *)())((int *)&le)[0] == (int (__far *)())0x0) {
      return;
    }
    v15 = *l142;
    v23 = (int (__far *)())GETPROCADDRESS(0x1030,0xf59,v17);
    v18 = *l142;
    l6 = v23;
    v23 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                     0xf6a,v17);
    v25 = (int)((unsigned long)v23 >> 0x10);
    u1000116c = v23;
    l12 = (int *)mem_Lock(((int *)&le)[0],v18,v15);
    l10 = v25;
    v10 = mem_Size(((int *)&le)[0],2);
    v10 = GLOBALALLOC((char *)")(%#x)\n",v10,v25);
    *l152 = v10;
    v22 = GlobalWire((char *)")(%#x)\n",v10);
    v10 = *(int *)&g_1048_bf78;
    *(int *)0x8d1e = (int)v22;
    *(int *)0x8d20 = (int)((unsigned long)v22 >> 0x10);
    ((int *)&la)[1] = mem_Size(((int *)&le)[0]);
    v7 = (int *)*(int *)0x8d1e;
    v10 = *(int *)0x8d20;
    v13 = l12;
    for (v11 = (unsigned)((int *)&la)[1] >> 1; v11 != 0; v11 = v11 - 1) {
      v3 = v7;
      v7 = v7 + 1;
      v1 = v13;
      v13 = v13 + 1;
      *v3 = *v1;
    }
    for (v11 = (unsigned)((((int *)&la)[1] & 1) != 0); v11 != 0; v11 = v11 - 1) {
      v3 = v7;
      v7 = (int *)((int)v7 + 1);
      v1 = v13;
      v13 = (int *)((int)v13 + 1);
      *(unsigned char *)v3 = *(unsigned char *)v1;
    }
    GlobalPageLock((char *)")(%#x)\n",v10);
    if (l6 != (int (__far *)())0x0) {
      (*(int (__far *)())l6)((char *)")(%#x)\n",l18);
    }
    v23 = l6;
    if (u10000a13 != (int (__far *)())0x0) {
      v15 = (*(int (__far *)())((int *)&le)[1])
                         ((char *)")(%#x)\n",
                          *(int *)0x8d1e,*(int *)0x8d20);
      v23 = (unsigned char __far *)((long)(v15) << 16 | (unsigned)((int (__far *)())l6));
      if (v15 != 0) {
        v18 = *l142;
        ((int *)&l6)[1] = v15;
        joined8 =
             (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                    0xc4f,v17);
        if (joined8 != (int (__far *)())0x0) {
          (*(int (__far *)())joined8)
                    ((char *)")(%#x)\n",v18);
        }
        GlobalPageUnlock((char *)")(%#x)\n",
                         *(int *)0x8d20);
        GlobalUnWire((char *)")(%#x)\n",*l152);
        GlobalFree((char *)")(%#x)\n",*l152);
        *l152 = 0;
        v10 = *(int *)&g_1048_bf78;
        *(int *)0x8d20 = 0;
        *(int *)0x8d1e = 0;
        v23 = (unsigned char __far *)((long)(((int *)&l6)[1]) << 16 | (unsigned)((int (__far *)())l6));
        if (stack0xfff4 != (int (__far *)())0x0) {
          WinPrintf(0xf79,v17,((int *)&l6)[1]);
          v23 = (unsigned char __far *)((long)(((int *)&l6)[1]) << 16 | (unsigned)((int (__far *)())l6));
        }
      }
    }
    l6 = v23;
    mem_Unlock(((int *)&le)[0]);
    v6 = (int (__far *)())((int *)&le)[0];
    goto LAB_1008_9590;
  }
  if ((*l142 == 0) || (*(int *)0x8d0c != 0)) {
    v28 = (char *)0x8d9b;
    Ordinal_2(0x1030);
  }
  else if (*(int *)0x8d0a == 0) {
    v10 = *(int *)0x8d08;
    l6 = (int (__far *)())GETPROCADDRESS(0x1030,0xcd9,v17);
    if (l6 != (int (__far *)())0x0) {
      ((int *)&la)[1] =
           (*(int (__far *)())l6)((char *)")(%#x)\n",v10);
      if ((int (__far *)())((int *)&la)[1] != (int (__far *)())0x0) {
        WinPrintf(0xce6,v17,((int *)&la)[1]);
      }
    }
    v28 = (char *)*l142;
    v23 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                     0xc4f,v17);
    l6 = v23;
    if (v23 != (int (__far *)())0x0) {
      (*(int (__far *)())v23)((char *)")(%#x)\n",v28);
    }
    v18 = *(int *)0x8d20;
    GlobalPageUnlock((char *)")(%#x)\n",v18);
    v24 = (char *)*(int *)0x8d1c;
    GlobalUnWire((char *)")(%#x)\n",v24);
    v26 = (char *)*(int *)0x8d1c;
    GlobalFree((char *)")(%#x)\n",v26);
    v10 = *(int *)&g_1048_bf78;
    *(int *)0x8d1c = 0;
    *(int *)0x8d20 = 0;
    *(int *)0x8d1e = 0;
  }
  else {
    v10 = *(int *)0x8d08;
    l6 = (int (__far *)())GETPROCADDRESS(0x1030,0xcb6,v17);
    v18 = 0xcc5;
    v24 = (char *)")(%#x)\n";
    v26 = (char *)0x8cd5;
    v28 = v17;
    WinPrintf(0xcc5,v17,v10);
    if (l6 != (int (__far *)())0x0) {
      v28 = (char *)*(int *)0x8d0e;
      v18 = 0x804;
      v24 = (char *)0x0;
      v26 = (char *)0x0;
      (*(int (__far *)())l6)((char *)")(%#x)\n",le + 2);
    }
    *(int *)0x8d0e = 0;
  }
  v15 = Ordinal_1((char *)")(%#x)\n",v26,v24,
                     v18,v28);
  if (v15 == 0) {
    return;
  }
  l22 = (int (__far *)())db_LoadObject(l10,0x32,1);
  lRet1 = Ordinal_3(0x1030,(char *)"ayMemUnFormat(done)\n",1);
  if (l22 == (int (__far *)())0x0) {
    return;
  }
  v10 = (int)(lRet1 >> 16);
  v8 = (unsigned char *)mem_Lock(l22);
  l1c = (unsigned char __far *)((long)(v10) << 16 | (unsigned)(v8));
  WinPrintf(0xf9a,v17,(int)(char)*l1c,(int)(char)v8[1],(int)(char)v8[2],
            (int)(char)v8[3]);
  v16 = (unsigned char *)0xfb1;
  v18 = (int)((unsigned long)l1c >> 0x10);
  v14 = (unsigned char *)l1c;
  v15 = 2;
  v19 = 1;
  v8 = v14;
  do {
    if (v15 == 0) break;
    v15 = v15 + -1;
    v4 = v16;
    v16 = v16 + 2;
    v2 = v8;
    v8 = v8 + 2;
    v19 = *(int *)v2 == *(int *)v4;
  } while (v19);
  v20 = 0;
  if (v19) {
    v20 = v15 == 0;
    do {
      if (v15 == 0) break;
      v15 = v15 + -1;
      v4 = v16;
      v16 = v16 + 1;
      v2 = v8;
      v8 = v8 + 1;
      v20 = *v2 == *v4;
    } while (v20);
  }
  if (v20) {
    v18 = v18 + (unsigned)((unsigned char *)0xfffb < v14);
    l1c = (unsigned char __far *)((long)(v18) << 16 | (unsigned)(v14 + 4));
    l20 = *(unsigned char **)l1c;
    v15 = *(int *)(v14 + 6);
    l1e = v15;
    l20 = (unsigned char *)FlipLong(l20,v15);
    l1c = (unsigned char __far *)((long)(((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffb < (unsigned char *)l1c)) << 16 | (unsigned)(
                                (unsigned char *)l1c + 4));
    l1e = v15;
    WinPrintf(0xfb6,v17,l20,v15);
    l10 = *(int *)l1c;
    l10 = FlipWord(l10);
    l1c = (unsigned char __far *)((long)(((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffd < (unsigned char *)l1c)) << 16 | (unsigned)(
                                (unsigned char *)l1c + 2));
    l12 = *(int **)l1c;
    l12 = (int *)FlipWord(l12);
    l1c = (unsigned char __far *)((long)(((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffd < (unsigned char *)l1c)) << 16 | (unsigned)(
                                (unsigned char *)l1c + 2));
    ((int *)&le)[0] = *(int *)l1c;
    ((int *)&le)[0] = FlipWord(((int *)&le)[0]);
    l1c = (unsigned char __far *)((long)(((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffd < (unsigned char *)l1c)) << 16 | (unsigned)(
                                (unsigned char *)l1c + 2));
    WinPrintf(0xfc5,v17,l10,l12,((int *)&le)[0]);
    v16 = (unsigned char *)0xff0;
    v18 = (int)((unsigned long)l1c >> 0x10);
    v14 = (unsigned char *)l1c;
    v15 = 2;
    v19 = 1;
    v8 = v14;
    do {
      if (v15 == 0) break;
      v15 = v15 + -1;
      v4 = v16;
      v16 = v16 + 2;
      v2 = v8;
      v8 = v8 + 2;
      v19 = *(int *)v2 == *(int *)v4;
    } while (v19);
    v20 = 0;
    if (v19) {
      v20 = v15 == 0;
      do {
        if (v15 == 0) break;
        v15 = v15 + -1;
        v4 = v16;
        v16 = v16 + 1;
        v2 = v8;
        v8 = v8 + 1;
        v20 = *v2 == *v4;
      } while (v20);
    }
    if (!v20) {
      v24 = (char *)"Midi Track 0 missing\n";
      goto code_r0x1008957b;
    }
    v18 = v18 + (unsigned)((unsigned char *)0xfffb < v14);
    l1c = (unsigned char __far *)((long)(v18) << 16 | (unsigned)(v14 + 4));
    l20 = *(unsigned char **)l1c;
    v15 = *(int *)(v14 + 6);
    l1e = v15;
    l20 = (unsigned char *)FlipLong(l20,v15);
    l1c = (unsigned char __far *)((long)(((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffb < (unsigned char *)l1c)) << 16 | (unsigned)(
                                (unsigned char *)l1c + 4));
    l1e = v15;
    while ((l1e != 0 || (l20 != (unsigned char *)0x0))) {
      ExtractVariableLen(&l1c);
      WinPrintf(0xff5,v17,l26,l24);
      v8 = (unsigned char *)l1c;
      if (*l1c == 0xff) {
        v11 = (int)l20 - 1;
        l1e = l1e - (unsigned)(l20 == (unsigned char *)0x0);
        v16 = v8 + 1;
        ((int *)&l1c)[1] = (int)((unsigned long)l1c >> 0x10) + (unsigned)((unsigned char *)0xfffe < v8);
        if (*v16 == 0x51) {
          ((int *)&l1c)[0] = v8 + 3;
          ((int *)&l1c)[1] = ((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffd < v16);
          l20 = (unsigned char *)((int)l20 - 3);
          l1e = l1e - (unsigned)(v11 < 2);
          v24 = 0 + ((long *)0xfffe < &l2a);
          ((int *)&l2a)[0] = *(int *)(unsigned char *)l1c << 8;
          v15 = (int)l2a;
          v5 = CONCAT12(v8[5],*(int *)(unsigned char *)l1c);
          l2a = (unsigned long)v5 << 8;
          v21 = l2a;
          ((int *)&l2a)[1] = (unsigned)(v5 >> 8);
          v10 = ((int *)&l2a)[1];
          l2a = v21;
          v10 = FlipLong(v15,v10);
          l2a = ((long)(v24) << 16 | (unsigned)(v10));
          l1c = (unsigned char __far *)((long)(((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffc < (unsigned char *)l1c)) << 16 | (unsigned)(
                                      (unsigned char *)l1c + 3));
          v19 = l20 < 3;
          l20 = (unsigned char *)((int)l20 - 3);
          l1e = l1e - (unsigned)v19;
          WinPrintf((char *)"SetTempo: %lu %#lx\n",v17,v10,v24,v10,v24);
        }
        else {
          v19 = l20 == (unsigned char *)0x1;
          v11 = (int)l20 - 2;
          v8 = v8 + 2;
          ((int *)&l1c)[1] = ((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffe < v16);
          v9 = (unsigned)*v8;
          l1c = (unsigned char __far *)((long)(((int *)&l1c)[1] + (unsigned)CARRY2(v9,(unsigned)v8) +
                                      (unsigned)((unsigned char *)0xfffe < v8 + v9)) << 16 | (unsigned)(v8 + v9 + 1));
          l20 = (unsigned char *)(v11 - (v9 + 1));
          l1e = (l1e - (unsigned)v19) - (unsigned)(v11 < v9 + 1);
        }
      }
      else {
        WinPrintf((char *)"Unknown command\n",v17);
      }
    }
    v16 = (unsigned char *)0x102a;
    v18 = (int)((unsigned long)l1c >> 0x10);
    v14 = (unsigned char *)l1c;
    v15 = 2;
    v19 = 1;
    v8 = v14;
    do {
      if (v15 == 0) break;
      v15 = v15 + -1;
      v4 = v16;
      v16 = v16 + 2;
      v2 = v8;
      v8 = v8 + 2;
      v19 = *(int *)v2 == *(int *)v4;
    } while (v19);
    v20 = 0;
    if (v19) {
      v20 = v15 == 0;
      do {
        if (v15 == 0) break;
        v15 = v15 + -1;
        v4 = v16;
        v16 = v16 + 1;
        v2 = v8;
        v8 = v8 + 1;
        v20 = *v2 == *v4;
      } while (v20);
    }
    if (!v20) {
      v24 = (char *)"Midi Track 1 missing\n";
      l20 = (unsigned char *)0x0;
      l1e = 0;
      goto code_r0x1008957b;
    }
    ((int *)&le)[1] = (int (__far *)())0x0;
    ((int *)&la)[0] = 0;
    v18 = v18 + (unsigned)((unsigned char *)0xfffb < v14);
    l1c = (unsigned char __far *)((long)(v18) << 16 | (unsigned)(v14 + 4));
    l20 = *(unsigned char **)l1c;
    v15 = *(int *)(v14 + 6);
    l1e = v15;
    l20 = (unsigned char *)FlipLong(l20,v15);
    v14 = (unsigned char *)l1c + 4 + (int)l20;
    ((int *)&l1c)[1] =
         ((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffb < (unsigned char *)l1c) + v15 +
         (unsigned)CARRY2((unsigned)((unsigned char *)l1c + 4),(unsigned)l20);
    v16 = (unsigned char *)0x102f;
    v18 = 2;
    v19 = 1;
    v8 = v14;
    do {
      if (v18 == 0) break;
      v18 = v18 + -1;
      v4 = v16;
      v16 = v16 + 2;
      v2 = v8;
      v8 = v8 + 2;
      v19 = *(int *)v2 == *(int *)v4;
    } while (v19);
    v20 = 0;
    if (v19) {
      v20 = v18 == 0;
      do {
        if (v18 == 0) break;
        v18 = v18 + -1;
        v4 = v16;
        v16 = v16 + 1;
        v2 = v8;
        v8 = v8 + 1;
        v20 = *v2 == *v4;
      } while (v20);
    }
    if (v20) {
      ((int *)&l1c)[1] = ((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffb < v14);
      l1c = (unsigned char __far *)((long)(((int *)&l1c)[1]) << 16 | (unsigned)(v14 + 4));
      l20 = *(unsigned char **)l1c;
      v15 = *(int *)(v14 + 6);
      l1e = v15;
      l20 = (unsigned char *)FlipLong(l20,v15);
      v8 = (unsigned char *)l1c + 4;
      ((int *)&l1c)[1] = ((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffb < (unsigned char *)l1c);
      l1e = v15;
    }
    else {
      l1e = v15;
      ((int *)&l1c)[0] = v14;
      WinPrintf((char *)"Unable to skip track.\n",v17);
      v8 = (unsigned char *)l1c + -(int)l20;
      ((int *)&l1c)[1] = (((int *)&l1c)[1] - l1e) - (unsigned)((unsigned char *)l1c < l20);
    }
    v24 = (char *)"";
    l1c = (unsigned char __far *)((long)(((int *)&l1c)[1]) << 16 | (unsigned)(v8));
    v15 = l14;
joined_r0x100891ab:
    if ((l1e != 0) || ((unsigned char *)0x1 < l20)) {
      ExtractVariableLen(&l1c);
      if ((*l1c & 0x80) != 0) {
        ((int *)&la)[0] = ZEXT12(*l1c);
        l1c = (unsigned char __far *)((long)((int)((unsigned long)l1c >> 0x10) +
                                    (unsigned)((unsigned char *)0xfffe < (unsigned char *)l1c)) << 16 | (unsigned)((unsigned char *)l1c + 1));
        v19 = l20 == (unsigned char *)0x0;
        l20 = l20 + -1;
        l1e = l1e - (unsigned)v19;
      }
      v24 = (char *)"Tempo: %lu %#lx\n";
      switch(((int *)&la)[0]) {
      case 0x80:
      case 0x81:
      case 0x82:
      case 0x83:
      case 0x84:
      case 0x85:
      case 0x86:
      case 0x87:
      case 0x88:
      case 0x89:
      case 0x8a:
      case 0x8b:
      case 0x8c:
      case 0x8d:
      case 0x8e:
        l1c = (unsigned char __far *)((long)(((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffd < (unsigned char *)l1c)) << 16 | (unsigned)(
                                    (unsigned char *)l1c + 2));
        v19 = l20 < (unsigned char *)0x2;
        l20 = l20 + -2;
        l1e = l1e - (unsigned)v19;
        if ((l24 != 0) || (l26 != (unsigned char *)0x0)) {
          v15 = _aFuldiv(((int *)&le)[0] << 2,0,l26,l24);
          if (v15 == 0) {
            v15 = 1;
          }
          ((int *)&l6)[1] = v15;
          if (0x20 < v15) {
            ((int *)&l6)[1] = 0x20;
          }
          if ((int (__far *)())((int *)&le)[1] == (int (__far *)())0x0) {
            v6 = (int (__far *)())0x0;
          }
          else {
      ; /* not compiled: v6 = l16 + (int)l18; */
          }
          v24 = (char *)")(%#x)\n";
          v15 = Ordinal_4((char *)"",0,((int *)&l6)[1],v6,1)
          ;
        }
        if (v15 == -7) {
          v26 = (char *)"Invalid Dot Count.\n";
code_r0x100893bb:
          WinPrintf(v26,v17);
        }
        else {
          if (v15 == -6) {
            v26 = (char *)"Invalid Note Length.\n";
            goto code_r0x100893bb;
          }
          if (v15 == -5) {
            v26 = (char *)"Invalid Note.\n";
            goto code_r0x100893bb;
          }
          if (v15 == -4) {
            v26 = (char *)"Sound Queue Full.\n";
            goto code_r0x100893bb;
          }
        }
        ((int *)&le)[1] = (int (__far *)())0x0;
        l16 = (int (__far *)())0x0;
        goto joined_r0x100891ab;
      default:
        WinPrintf((char *)"Unknown command: %#x\n",v17,((int *)&la)[0]);
        goto joined_r0x100891ab;
      case 0x90:
      case 0x91:
      case 0x92:
      case 0x93:
      case 0x94:
      case 0x95:
      case 0x96:
      case 0x97:
      case 0x98:
      case 0x99:
      case 0x9a:
      case 0x9b:
      case 0x9c:
      case 0x9d:
      case 0x9e:
      case 0x9f:
        ((int *)&l6)[0] = (int (__far *)())(*l1c - 0x1e);
        v19 = l20 == (unsigned char *)0x0;
        ((int *)&l1c)[1] = ((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffe < (unsigned char *)l1c);
        ((int *)&la)[1] = ZEXT12(((unsigned char *)l1c)[1]);
        l1c = (unsigned char __far *)((long)(((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffe < (unsigned char *)l1c + 1)) << 16 | (unsigned)(
                                    (unsigned char *)l1c + 2));
        v20 = l20 == (unsigned char *)0x1;
        l20 = l20 + -2;
        l1e = (l1e - (unsigned)v19) - (unsigned)v20;
        if ((l24 != 0) || (l26 != (unsigned char *)0x0)) {
          ((int *)&l6)[1] = _aFuldiv(((int *)&le)[0] << 2,0,l26,l24);
          if (((int *)&l6)[1] == 0) {
            ((int *)&l6)[1] = 1;
          }
          if (0x20 < ((int *)&l6)[1]) {
            ((int *)&l6)[1] = 0x20;
          }
          if ((int (__far *)())((int *)&le)[1] == (int (__far *)())0x0) {
            v6 = (int (__far *)())0x0;
          }
          else {
      ; /* not compiled: v6 = l16 + (int)l18; */
          }
          v24 = (char *)")(%#x)\n";
          v15 = Ordinal_4((char *)"",0,((int *)&l6)[1],v6,1)
          ;
        }
        if (v15 == -7) {
          v26 = (char *)"Invalid Dot Count.\n";
code_r0x10089493:
          WinPrintf(v26,v17);
        }
        else {
          if (v15 == -6) {
            v26 = (char *)"Invalid Note Length.\n";
            goto code_r0x10089493;
          }
          if (v15 == -5) {
            v26 = (char *)"Invalid Note.\n";
            goto code_r0x10089493;
          }
          if (v15 == -4) {
            v26 = (char *)"Sound Queue Full.\n";
            goto code_r0x10089493;
          }
        }
        l16 = (int (__far *)())l6;
        ((int *)&le)[1] = ((int *)&la)[1];
        goto joined_r0x100891ab;
      case 0xb0:
      case 0xb1:
      case 0xb2:
      case 0xb3:
      case 0xb4:
      case 0xb5:
      case 0xb6:
      case 0xb7:
      case 0xb8:
      case 0xb9:
      case 0xba:
      case 0xbb:
      case 0xbc:
      case 0xbd:
      case 0xbe:
        WinPrintf((char *)"Set Parameters\n",v17);
        l1c = (unsigned char __far *)((long)(((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffd < (unsigned char *)l1c)) << 16 | (unsigned)(
                                    (unsigned char *)l1c + 2));
        v19 = l20 < (unsigned char *)0x2;
        l20 = l20 + -2;
        break;
      case 0xc0:
      case 0xc1:
      case 0xc2:
      case 0xc3:
      case 0xc4:
      case 0xc5:
      case 0xc6:
      case 199:
      case 200:
      case 0xc9:
      case 0xca:
      case 0xcb:
      case 0xcc:
      case 0xcd:
      case 0xce:
        WinPrintf((char *)"Program Change\n",v17);
        l1c = (unsigned char __far *)((long)(((int *)&l1c)[1] + (unsigned)((unsigned char *)0xfffe < (unsigned char *)l1c)) << 16 | (unsigned)(
                                    (unsigned char *)l1c + 1));
        v19 = l20 == (unsigned char *)0x0;
        l20 = l20 + -1;
        break;
      case 0xff:
        goto switchD_1008_9208_caseD_ff;
      }
      l1e = l1e - (unsigned)v19;
      goto joined_r0x100891ab;
    }
    Ordinal_9(v24);
  }
  else {
    v24 = (char *)"Midi Header missing\n";
code_r0x1008957b:
    WinPrintf(v24,v17);
  }
  mem_Unlock(l22);
  v6 = l22;
LAB_1008_9590:
  db_ReleaseHandle(v6);
  return;
switchD_1008_9208_caseD_ff:
  WinPrintf((char *)"Meta Event\n",v17);
  v19 = (unsigned char *)0xfffe < (unsigned char *)l1c;
  ((int *)&l1c)[0] = (unsigned char *)l1c + 1;
  ((int *)&l1c)[1] = ((int *)&l1c)[1] + (unsigned)v19;
  v19 = l20 == (unsigned char *)0x0;
  l20 = l20 + -1;
  l1e = l1e - (unsigned)v19;
  ExtractVariableLen(&l1c);
  l1c = (unsigned char __far *)((long)(l24 + ((int *)&l1c)[1] +
                              (unsigned)CARRY2((unsigned)l26,(unsigned)(unsigned char *)l1c)) << 16 | (unsigned)(
                              l26 + (int)(unsigned char *)l1c));
  v19 = l20 < l26;
  l20 = l20 + -(int)l26;
  l1e = (l1e - l24) - (unsigned)v19;
  goto joined_r0x100891ab;
}

