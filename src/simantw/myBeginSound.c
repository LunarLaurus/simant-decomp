// 2:98b0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_myBeginSound" is 3050 bytes, declared 2263
// OPEN: first draft by reddington-x86gate adopt16, edited by hand so that it compiles. 13 statements that C 7.0 refused
// OPEN: are commented out. Names and types are guesses, and the meaning is not checked.
// DISTANCE order=1292 size=787 slots=260 regs_local=39 regs_eval=44 bytes=1773 (patch 0005)
#include "winapi.h"
extern int effectsOnFlag;
extern HWND rootWnd;
static int g_1048_bf78;
static int g_1048_0af0;
static int g_1048_0af2;
static int g_1048_123a;
static int g_1048_1238;
static int g_1048_12f8;
static int g_1048_12fa;
static int g_1048_12fc;
static int g_1048_12fd;
static int g_1048_12ff;
static int g_1048_1301;
static int g_1048_1302;
static int g_1048_1304;
static int g_1048_1306;
static int g_1048_1307;
static int g_1048_1309;
static int g_1048_130b;
extern int __far Error();
extern void __far MciOutWave();
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern int __far db_GetObjectSize();
extern int __far db_LoadObject(int id, int type, int kind);
extern void __far db_ReleaseHandle(int handle);
extern int __far mem_Lock();
extern void __far mem_Unlock(HANDLE mem);
extern int __far open();

void __far myBeginSound(int a1,int a2)

{
  long joined8;
  int u10000f70;
  long lRet1;
  long lRet2;
  int stack0xfff4;
  int stack0xfff8;
  int *v1;
  char v2;
  char *v3;
  unsigned char v4;
  unsigned char v5;
  char *v6;
  int (__far *v7)();
  int (__far *v8)();
  int v9;
  int *v10;
  int v11;
  int v12;
  int extraout_DX_00;
  unsigned v13;
  char *v14;
  unsigned v15;
  long v16;
  int __far *v17;
  long v18;
  int (__far *v19)();
  int v20;
  int v21;
  long in_stack_0000ffa2;
  int *v23;
  int __far *v22;
  int __far *l5a;
  int l54;
  int __far *l52;
  int __far *l4e;
  int __far *l4a;
  unsigned char l46 [18];
  char l34 [8];
  char l2c [8];
  int l24;
  int l22;
  int l20;
  int l1c;
  int (__far *l1a)();
  int (__far *l18)();
  long l14;
  unsigned l10;
  long le;
  unsigned char la [4];
  char *pcStack_6;
  unsigned char l4;
  unsigned char uStack_3;
  
  v11 = (int)((unsigned long)in_stack_0000ffa2 >> 0x10);
  v14 = (char *)".\n";
  if ((*(int *)0x8d06 != 0) && (effectsOnFlag != 0)) {
    l4a = (int __far *)0x8d28;
    l1c = db_LoadObject(a1,(-(unsigned)(*(int *)0x8d28 == 0) & 0xffd2) + 0x33,1);
    if (l1c != 0) {
      WinPrintf((char *)"Sound loaded: SUCCESS(%d)\n",
                (char *)".\n",a1);
      v19 = (unsigned char __far *)((long)(((int *)&la)[0]) << 16 | (unsigned)(((int *)&le)[1]));
      l4e = (int __far *)0x8d08;
      if (*(int *)0x8d08 == 0) {
        if (*l4a != 0) {
          v9 = *l4a;
          v19 = (int (__far *)())GETPROCADDRESS(0x1030,(char *)"PlaySound",
                                           (char *)".\n");
          if (v19 != (int (__far *)())0x0) {
            v20 = 0;
            u10000f70 = v19;
            v11 = LOADCURSOR((char *)")(%#x)\n",0x7f02,0
                               );
            v11 = ((int (__far *)())SetCursor)((char *)")(%#x)\n",v11,
                               v20,v9);
            if ((*l4e == 0) || (*(int *)0x8d0c != 0)) {
              lRet1 = Ordinal_2((char *)")(%#x)\n");
              v20 = (int)(lRet1 >> 16);
            }
            else if (*(int *)0x8d0a == 0) {
              v9 = *l4e;
              v19 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n"
                                               + 0x1d,0xcd9,
                                               (char *)".\n");
              pcStack_6 = (char *)v19;
              l4 = (unsigned char)((unsigned long)v19 >> 0x10);
              uStack_3 = SUB41((unsigned long)v19 >> 0x18,0);
              if (v19 != (int (__far *)())0x0) {
      ; /* not compiled: ((int *)&la)[1] = (*pcStack_6)((char *)")(%#x)\n",v9) ; */
                if (((int *)&la)[1] != 0) {
                  WinPrintf(0xce6,(char *)".\n",((int *)&la)[1]);
                }
              }
              v9 = *l4e;
              v19 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n"
                                               + 0x1d,0xc4f,
                                               (char *)".\n");
              pcStack_6 = (char *)v19;
              l4 = (unsigned char)((unsigned long)v19 >> 0x10);
              uStack_3 = SUB41((unsigned long)v19 >> 0x18,0);
              if (v19 != (int (__far *)())0x0) {
      ; /* not compiled: (*pcStack_6)((char *)")(%#x)\n",v9); */
              }
              GlobalPageUnlock((char *)")(%#x)\n",
                               *(int *)0x8d20);
              GlobalUnWire((char *)")(%#x)\n",
                           *(int *)0x8d1c);
              GlobalFree((char *)")(%#x)\n",
                         *(int *)0x8d1c);
              v20 = g_1048_bf78;
              *(int *)0x8d1c = 0;
              *(int *)0x8d20 = 0;
              *(int *)0x8d1e = 0;
              v20 = extraout_DX_00;
            }
            else {
              v9 = *l4e;
              v19 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n"
                                               + 0x1d,0xcb6,
                                               (char *)".\n");
              v20 = (int)((unsigned long)v19 >> 0x10);
              pcStack_6 = (char *)v19;
              l4 = (unsigned char)((unsigned long)v19 >> 0x10);
              uStack_3 = SUB41((unsigned long)v19 >> 0x18,0);
              lRet2 = WinPrintf(0xcc5,(char *)".\n",v9);
              if (((unsigned)(unsigned char)(uStack_3) << 8 | (unsigned char)(l4)) != 0 || pcStack_6 != (int (__far *)())0x0) {
      ; /* not compiled: (*pcStack_6)((char *)")(%#x)\n",&l10); */
                v20 = (int)(lRet2 >> 16);
              }
              *(int *)0x8d0e = 0;
            }
            v12 = mem_Lock(l1c);
            l4 = (unsigned char)v20;
            uStack_3 = SUB21((unsigned)v20 >> 8,0);
            GlobalPageLock((char *)")(%#x)\n",l1c);
            v20 = db_GetObjectSize(a1,0x33,v12,((unsigned)(unsigned char)(uStack_3) << 8 | (unsigned char)(l4)));
            (*(int (__far *)())((int *)&le)[1])(0x1030,4,0x32,0,a2,v20,0);
            GLOBALPAGEUNLOCK(0x1030,l1c);
            mem_Unlock(l1c);
            ((int (__far *)())SetCursor)((char *)")(%#x)\n",v11);
            v19 = stack0xfff4;
          }
        }
      }
      else if (*(int *)0x8d0a == 0) {
        v20 = *(int *)0x8d08;
        joined8 =
             (int (__far *)())GETPROCADDRESS(0x1030,(char *)"vocOpenDevice",
                                    (char *)".\n");
        l52 = (int __far *)0x8d22;
        if (*(int *)0x8d22 != 0) {
          v9 = *l4e;
          v19 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n" +
                                           0x1d,(char *)"vocStopVoice",
                                           (char *)".\n");
          l54 = (int)((unsigned long)v19 >> 0x10);
          ((int *)&la)[1] =
               (*(int (__far *)())v19)((char *)")(%#x)\n",v9,
                                  v20);
          if (((int *)&la)[1] != 0) {
            WinPrintf((char *)"SBPro Error(vocStopVoice)(%u)\n",
                      (char *)".\n",((int *)&la)[1]);
          }
          v16 = ((long)(v11) << 16 | (unsigned)(*l4e));
          v19 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n" +
                                           0x1d,0xc5e,
                                           (char *)".\n");
          pcStack_6 = (char *)v19;
          l4 = (unsigned char)((unsigned long)v19 >> 0x10);
          uStack_3 = SUB41((unsigned long)v19 >> 0x18,0);
          if (v19 != (int (__far *)())0x0) {
      ; /* not compiled: (*pcStack_6)((char *)")(%#x)\n",v16); */
          }
          GlobalPageUnlock((char *)")(%#x)\n",
                           *(int *)0x8d26);
          GlobalUnWire((char *)")(%#x)\n",*l52);
          GlobalFree((char *)")(%#x)\n",*l52);
          *l52 = 0;
          v11 = g_1048_bf78;
          *(int *)0x8d26 = 0;
          *(int *)0x8d24 = 0;
        }
        ((int *)&la)[1] =
             (*(int (__far *)())((int *)&le)[1])
                       ((char *)")(%#x)\n",rootWnd);
        if (((int *)&la)[1] == 0) {
          v9 = *l4e;
          l14 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n" +
                                            0x1d,(char *)"vocPlayMemUnFormat",
                                            (char *)".\n");
          v15 = (unsigned)((unsigned long)l14 >> 0x10);
          ((int *)&le)[0] = mem_Lock(l1c,v9);
          ((int *)&le)[1] = v15;
          v9 = db_GetObjectSize(a1,5,2);
          l10 = (v9 + -0x10) * 2;
          v11 = GLOBALALLOC(0x1030,l10,0);
          *l52 = v11;
          v16 = GlobalWire((char *)")(%#x)\n",v11);
          pcStack_6 = (char *)((int *)&le)[1];
          v20 = ((int *)&le)[0];
          v11 = g_1048_bf78;
          v12 = (int)((unsigned long)v16 >> 0x10);
          l5a = (int __far *)0x8d24;
          *(int *)0x8d24 = (int)v16;
          *(int *)0x8d26 = v12;
          ((int *)&la)[0] = l10;
          l18 = (unsigned char __far *)((long)(v12) << 16 | (unsigned)((int (__far *)())*(int *)0x8d24));
          uStack_3 = (unsigned char)0x80;
          v14 = l2c;
          v15 = (unsigned)((int *)&le)[0];
          for (v9 = 8; v9 != 0; v9 = v9 + -1) {
            v3 = v14;
            v14 = v14 + 2;
            v19 = v15;
            v15 = v15 + 2;
            *(int *)v3 = *(int *)v19;
          }
          ((int *)&la)[1] = (int (__far *)())(v20 + 0x10);
          v13 = 0;
          v9 = 0;
          ((int *)&la)[0] = (unsigned)((int *)&la)[0] >> 1;
          v14 = (char *)".\n";
          if (((int *)&la)[0] != 0) {
            do {
              v4 = ((unsigned char *)(v20 + 0x10))[v13];
              v5 = (unsigned char)((char)uStack_3 + l2c[(unsigned char)v4 >> 4]);
              uStack_3 = v5;
              v12 = (int)((unsigned long)l18 >> 0x10);
              ((unsigned char *)l18)[v9] = v5;
              uStack_3 = (unsigned char)((char)v5 + l2c[(unsigned char)v4 & 0xf]);
              ((unsigned char *)l18)[v9 + 1] = (unsigned char)((char)v5 + l2c[(unsigned char)v4 & 0xf]);
              v9 = v9 + 2;
              v13 = v13 + 1;
              v14 = 0;
            } while (v13 < (unsigned)((int *)&la)[0]);
          }
          GlobalPageLock((char *)")(%#x)\n",
                         *(int *)0x8d26);
          WinPrintf((char *)"vocPlayMemUnFormat(start)(%ld)\n",v14,l10);
          ((int *)&la)[1] =
               (*(int (__far *)())l14)((char *)")(%#x)\n",
                                   l10,0,0x1000,*l5a,*(int *)0x8d26);
          if (((int *)&la)[1] != 0) {
            WinPrintf((char *)"SBPro Error(vocPlayMemUnFormat)(%u)\n",v14,((int *)&la)[1]);
            v9 = *l4e;
            v19 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n" +
                                             0x1d,0xc5e,v14);
            pcStack_6 = (char *)v19;
            l4 = (unsigned char)((unsigned long)v19 >> 0x10);
            uStack_3 = SUB41((unsigned long)v19 >> 0x18,0);
            if (v19 != (int (__far *)())0x0) {
      ; /* not compiled: (*pcStack_6)((char *)")(%#x)\n",v9); */
            }
            GlobalPageUnlock((char *)")(%#x)\n",
                             *(int *)0x8d26);
            GlobalUnWire((char *)")(%#x)\n",*l52);
            GlobalFree((char *)")(%#x)\n",*l52);
            *l52 = 0;
            *(int *)0x8d26 = 0;
            *l5a = 0;
          }
          mem_Unlock(l1c);
          WinPrintf((char *)"vocPlayMemUnFormat(done)\n",v14);
          v19 = (unsigned char __far *)((long)(((int *)&la)[0]) << 16 | (unsigned)(((int *)&le)[1]));
        }
        else {
          WinPrintf((char *)"SBPro Error(vocOpenDevice)(%u)\n",
                    (char *)".\n",((int *)&la)[1]);
          v19 = stack0xfff4;
        }
      }
      else {
        v9 = PEEKMESSAGE(0x1030,1,0x3bd,0x3bd,0,l46);
        while( 1 ) {
          if (v9 == 0) break;
          TranslateMessage((char *)")(%#x)\n",l46);
          DispatchMessage((char *)")(%#x)\n",l46);
          v9 = PEEKMESSAGE((char *)")(%#x)\n",1,0x3bd,
                              0x3bd,0,l46);
        }
        v22 = (int __far *)0x8d14;
        if (((*(int *)0x8d14 != 0) &&
            (le = (long)((long)(((int *)&le)[1]) << 16 | (unsigned)(((int *)&le)[0])),
            *(long *)&la = (long)((long)(((int *)&la)[1]) << 16 | (unsigned)(((int *)&la)[0])),
            g_1048_0af0 != (int *)0x0)) &&
           (le = (long)((long)(((int *)&le)[1]) << 16 | (unsigned)(((int *)&le)[0])),
           *(long *)&la = (long)((long)(((int *)&la)[1]) << 16 | (unsigned)(((int *)&la)[0])), g_1048_0af2 != 0)) {
          WinPrintf((char *)"Wave device still in use.\n",
                    (char *)".\n");
          v18 = GETTICKCOUNT((char *)")(%#x)\n");
          if (v18 <= ((long)(g_1048_123a) << 16 | (unsigned)(g_1048_1238))) {
            return;
          }
          v9 = *l4e;
          le = (long)
                    GETPROCADDRESS((char *)")(%#x)\n",
                                   (char *)"waveOutReset",
                                   (char *)".\n");
          v21 = *l4e;
          *(long *)&la = (long)
                    GETPROCADDRESS((char *)")(%#x)\n",
                                   (char *)"waveOutUnprepareHeader",
                                   (char *)".\n");
          (*(int (__far *)())((int *)&le)[0])
                    ((char *)")(%#x)\n",*v22,v21,
                     v9);
          v23 = g_1048_0af0;
          v19 = (int (__far *)())GlobalLock((char *)")(%#x)\n");
          v11 = (int)((unsigned long)v19 >> 0x10);
          pcStack_6 = (char *)v19;
          l4 = (unsigned char)((unsigned long)v19 >> 0x10);
          uStack_3 = SUB41((unsigned long)v19 >> 0x18,0);
      ; /* not compiled: ; / * not compiled: v17 = (int __far *)((long)(v23) << 16 | (unsigned)(*(int **)(pcStack_6 + 0x12))); * / WinPrintf((char *)"myBeginSound(flags)(%#x)\n", (char *)".\n", *(int *)(pcStack_6 + 0x10)); */
          v11 = (int)(CONCAT13(uStack_3,CONCAT12(l4,pcStack_6)) >> 0x10);
          v20 = (int)((unsigned long)v17 >> 0x10);
          if (*(int *)(pcStack_6 + 0x12) == 0 && (*(unsigned *)(pcStack_6 + 0x10) & 0xffe0) == 0) {
            (*(int (__far *)())((int *)&la)[0])
                      ((char *)")(%#x)\n",0x20,pcStack_6,
                       ((unsigned)(unsigned char)(uStack_3) << 8 | (unsigned char)(l4)),*v17);
            v22 = (int __far *)((long)(v20) << 16 | (unsigned)(g_1048_0af0));
            v21 = -0x635c;
            GlobalUnlock((char *)")(%#x)\n");
            v9 = g_1048_0af2;
            v23 = g_1048_0af0;
            if (g_1048_0af2 != 0) {
              GlobalUnlock((char *)")(%#x)\n",g_1048_0af2
                          );
              GlobalFree((char *)")(%#x)\n",v9);
              g_1048_0af2 = 0;
              v21 = v9;
            }
            if (g_1048_0af0 != (int *)0x0) {
              GlobalUnlock((char *)")(%#x)\n",v23,
                           v21);
              GlobalFree((char *)")(%#x)\n",v23);
              g_1048_0af0 = (int *)0x0;
            }
          }
          else {
            v22 = (int __far *)((long)(v20) << 16 | (unsigned)(g_1048_0af0));
            GlobalUnlock((char *)")(%#x)\n");
            g_1048_0af2 = 0;
            g_1048_0af0 = (int *)0x0;
          }
          v1 = (int *)0x8d1a;
          *v1 = *v1 + -1;
          if (*v1 == 0) {
            v9 = *l4e;
            v19 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n" +
                                             0x1d,0xc6d,
                                             (char *)".\n");
            pcStack_6 = (char *)v19;
            l4 = (unsigned char)((unsigned long)v19 >> 0x10);
            uStack_3 = SUB41((unsigned long)v19 >> 0x18,0);
            if (v19 != (int (__far *)())0x0) {
      ; /* not compiled: (*pcStack_6)((char *)")(%#x)\n",*v22, v9); */
            }
            *v22 = 0;
          }
        }
        v9 = *l4e;
        v19 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n"
                                         ,(char *)"waveOutOpen",
                                         (char *)".\n");
        pcStack_6 = (char *)v19;
        l4 = (unsigned char)((unsigned long)v19 >> 0x10);
        uStack_3 = SUB41((unsigned long)v19 >> 0x18,0);
        v20 = 2;
        v11 = LOCALALLOC((char *)")(%#x)\n",0x10);
        l18 = (unsigned char __far *)((long)(v11) << 16 | (unsigned)((int (__far *)())l18));
        v10 = (int *)
                  LocalLock((char *)")(%#x)\n",v11,
                            v20,v9);
        *v10 = 1;
        v10[1] = 1;
        v10[2] = 0x1000;
        v10[3] = 0;
        v10[4] = 0x1000;
        v10[5] = 0;
        v10[6] = 1;
        v10[7] = 8;
      ; /* not compiled: v9 = (*pcStack_6)((char *)")(%#x)\n",0,1,0,0, rootWnd,0,v10,(char *)".\n", 0xffff,(int *)v22,(int)((unsigned long)v22 >> 0x10)); */
        if (v9 == 0) {
          MciOutWave(l1c);
        }
        else {
          v21 = *l4e;
          v19 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n" +
                                           0x1d,(char *)"sndPlaySound",
                                           (char *)".\n");
          v15 = (unsigned)((unsigned long)v19 >> 0x10);
          l1a = (int (__far *)())v19;
          l18 = (unsigned char __far *)((long)(((int *)&l18)[1]) << 16 | (unsigned)(v15));
          WinPrintf((char *)"myBeginSound: Unable to open wave device(%u).\n",
                    (char *)".\n",v9,v21);
          if ((int (__far *)())l18 != (int (__far *)())0x0 || l1a != (int (__far *)())0x0) {
            ((int *)&l14)[0] = (int (__far *)())mem_Lock(l1c);
            ((int *)&l14)[1] = v15;
            v9 = db_GetObjectSize(a1,5,
                                     (char *)" response from Int5C).\n");
            l10 = (v9 + -0x10) * 2;
            g_1048_0af2 = GLOBALALLOC(0x1030,l10 + 0x2c,0);
            v17 = (int *)
                      GlobalLock((char *)")(%#x)\n",
                                 g_1048_0af2);
            v8 = ((int *)&l14)[1];
            v7 = (int (__far *)())l14;
            v11 = (int)((unsigned long)v17 >> 0x10);
            v10 = (int *)v17;
            stack0xfff8 = v17;
            *v17 = g_1048_12f8;
            v10[1] = g_1048_12fa;
            *(unsigned char *)(v10 + 2) = g_1048_12fc;
            v10[2] = l10 + 8;
            v10[3] = 0;
            v10[4] = g_1048_12fd;
            v10[5] = g_1048_12ff;
            *(unsigned char *)(v10 + 6) = g_1048_1301;
            v10[6] = g_1048_1302;
            v10[7] = g_1048_1304;
            *(unsigned char *)(v10 + 8) = g_1048_1306;
            v10[8] = 0x10;
            v10[9] = 0;
            v10[0xc] = 0x1000;
            v10[0xd] = 0;
            v10[0xe] = 0x1000;
            v10[0xf] = 0;
            v10[10] = 1;
            v10[0xb] = 1;
            v10[0x10] = 1;
            v10[0x11] = 8;
            v10[0x12] = g_1048_1307;
            v10[0x13] = g_1048_1309;
            *(unsigned char *)(v10 + 0x14) = g_1048_130b;
            v10[0x14] = l10;
            v10[0x15] = 0;
            ((int *)&le)[0] = l10;
            uStack_3 = (unsigned char)0x80;
            v9 = 8;
            v14 = l34;
            v15 = (unsigned)l14;
            while( 1 ) {
              pcStack_6 = (unsigned)((unsigned long)v17 >> 0x10);
              ((int *)&la)[1] = SUB42(v17,0);
      ; /* not compiled: u10000f78 = v17; */
              if (v9 == 0) break;
              v9 = v9 + -1;
              v3 = v14;
              v14 = v14 + 2;
              v19 = v15;
              v15 = v15 + 2;
              *(int *)v3 = *(int *)v19;
              v17 = stack0xfff8;
            }
      ; /* not compiled: ((int *)&le)[1] = v7 + 0x10; */
            ((int *)&la)[0] = v8;
            v15 = (unsigned)0x0;
            v9 = 0;
            ((int *)&le)[0] = (unsigned)((int *)&le)[0] >> 1;
            v14 = (char *)".\n";
            if ((int (__far *)())((int *)&le)[0] != (int (__far *)())0x0) {
              do {
      ; /* not compiled: v5 = (v7 + 0x10)[(int)v15]; */
                v2 = (char)uStack_3 + l34[(unsigned char)v5 >> 4];
                uStack_3 = (unsigned char)v2;
                *(char *)(((int *)&la)[1] + v9 + 0x2c) = v2;
                uStack_3 = (unsigned char)(v2 + l34[(unsigned char)v5 & 0xf]);
      ; /* not compiled: *(int (__far *)())(((int *)&la)[1] + v9 + 0x2d) = (unsigned char)(v2 + l34[(unsigned char)v5 & 0xf]); */
                v9 = v9 + 2;
                v15 = v15 + 1;
                v14 = 0;
              } while (v15 < (unsigned)((int *)&le)[0]);
            }
            v9 = (*l1a)((char *)")(%#x)\n",0x14,
                                v17);
            if (v9 == 0) {
              v6 = (char *)"Play Sound(failure)\n";
            }
            else {
              v6 = (char *)"Play Sound(success)\n";
            }
            WinPrintf((char *)((long)(v14) << 16 | (unsigned)(v6)));
            v11 = *(int *)&g_1048_0af2;
            GlobalUnlock((char *)")(%#x)\n");
            v22 = (int __far *)((long)(v11) << 16 | (unsigned)((int *)*(int *)&g_1048_0af2));
            GlobalFree((char *)")(%#x)\n");
            *(int *)&g_1048_0af2 = 0;
            mem_Unlock(l1c);
          }
        }
        LocalUnlock((char *)")(%#x)\n",((int *)&l18)[1]);
        LocalFree((char *)")(%#x)\n",((int *)&l18)[1]);
        v19 = (unsigned char __far *)((long)(((int *)&la)[0]) << 16 | (unsigned)(((int *)&le)[1]));
        if (*v22 != 0) {
          v19 = (int (__far *)())GETPROCADDRESS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n" +
                                           0x1d,(char *)"waveOutGetPosition",v14);
          pcStack_6 = (char *)v19;
          l4 = (unsigned char)((unsigned long)v19 >> 0x10);
          uStack_3 = SUB41((unsigned long)v19 >> 0x18,0);
          l24 = 1;
      ; /* not compiled: (*pcStack_6)((char *)")(%#x)\n",8,&l24); */
          v18 = GETTICKCOUNT((char *)")(%#x)\n");
          v18 = v18 + ((long)(l20) << 16 | (unsigned)(l22));
          *(int *)&g_1048_1238 = (int)v18;
          *(int *)&g_1048_123a = (int)((unsigned long)v18 >> 0x10);
          v19 = (unsigned char __far *)((long)(((int *)&la)[0]) << 16 | (unsigned)(((int *)&le)[1]));
        }
      }
      ; /* not compiled: u10000f74 = v19; */
      db_ReleaseHandle(l1c);
      return;
    }
    WinPrintf((char *)"Sound loaded: FAILURE(%d)\n",
              (char *)".\n",a1);
  }
  return;
}

