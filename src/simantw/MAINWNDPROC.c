// 1:2930 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "MAINWNDPROC" is 6130 bytes, declared 4953
// OPEN: first draft by reddington-x86gate adopt16, edited by hand so that it compiles. Names and types are guesses, and the meaning is not checked.
// DISTANCE order=1520 size=1177 slots=289 regs_local=5 regs_eval=2 bytes=3686 (patch 0005)
#include "winapi.h"
struct point {
    int x, y;
};
struct rect { int left, top, right, bottom; };
extern int __far CurExpTool;
extern int __far CurGameType;
extern int __far activeAppFlag;
extern int antCursor;
extern int bHelp;
extern HWND __far captureWnd;
extern int digCursor;
extern int dropCursor;
extern HANDLE editBuf;
extern int effectsOnFlag;
extern int foodCursor;
extern HANDLE hInst;
extern int lastProxObj;
extern int __far lastSubState;
extern FARPROC lpTimerFunc;
extern int magCursor;
extern HWND mainRootWnd;
extern int openSub;
extern int paletteFlag;
extern HANDLE paletteH;
extern int __far popUpMenuId;
extern HWND ribbonBarWnd;
extern int rockCursor;
extern HWND rootWnd;
extern int screenHeight;
extern int screenWidth;
extern int songsOnFlag;
extern int sprayCursor;
extern int __far versionStr;
extern int wSoundBlasterMsg;
extern HWND win_hwnd[];
static int g_1048_0042;
static int g_1048_be70;
static int g_1048_bca8;
static int g_1048_cf24;
static int g_1048_cf22;
static int g_1048_bcea;
static int g_1048_bcd8;
static int g_1048_bcec;
static int g_1048_bcb8;
extern void __far AdjustWndMinMax();
extern void __far CleanUp(void);
extern int __far DoEditScroll();
extern void __far DoKeyDown(int a1, int a2, int a3, unsigned a4);
extern void __far DoMenuEntry(int a1);
extern void __far DoMouse(int a1, int a2, int a3, int a4, int a5);
extern int DrawMapCursor(void);
extern int DrawMapData(void);
extern void DrawYardData(void);
extern void __far EraseMapCursor(void);
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern int __far MYTIMERFUNC();
extern void __far MciMessage();
extern int __far MenuQuit();
extern HWND __far MyGetTopWindow(HWND parent);
extern void __far MyReleaseCapture(void);
extern HWND __far MySetCapture(HWND wnd);
extern int __far PaintStuff();
extern void __far PopMsg(char __far *text);
extern void __far SetUpPalette(int a1);
extern void __far SoundBlasterMessage(unsigned a1,int a2,int a3);
extern void __far StopSong(void);
extern void __far UpdateAllWindows(void);
extern void __far UpdateEdit(void);
extern int UpdateEditIfBufInvalid(void);
extern void __far UpdateLayQueenModeDisplay(void);
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern void YardToMap(void);
extern void __far _win_SetProxItem(unsigned a1);
extern void __far mem_Free(HANDLE mem);
extern void __far myBeginSound(int sound, int a, int volume);
extern void __far sprintf();
extern int __far win_Close();
extern int __far win_FindObject(int win, struct point __far *p);
extern void __far win_FlushEvents(void);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern int __far win_GetProxEvent(void);
extern int __far win_IsWinInFront(int win);
extern int __far win_IsWinOpen(int win);
extern void __far win_LockWin();
extern int __far win_ObjAddr();
extern void __far win_ObjInv(int id);
extern void __far win_Open();
extern void __far win_Recalc(int a1);
extern void __far win_Swap();
extern void __far win_UnlockWin();
extern int __far win_WinAddr();

int __far __pascal MAINWNDPROC(long a1,char *a2,unsigned a3,char *a4)

{
    long copy_a1 = a1;
  long lRet1;
  int *v1;
  int v2;
  char v3;
  int v4;
  int v5;
  int v6;
  unsigned v7;
  int v8;
  int v9;
  int *v10;
  char *v11;
  char *v12;
  long v13;
  char *in_stack_0000fdfa;
  unsigned in_stack_0000fdfc;
  int in_stack_0000fe08;
  int v14;
  unsigned char *v15;
  int v16;
  char l1e0;
  unsigned __far *l1de;
  int __far *l1da;
  int __far *l1cc;
  unsigned char l1c8 [256];
  unsigned char lc8 [128];
  unsigned char l48 [32];
  unsigned char l28 [4];
  int l24;
  int l22;
  int l20;
  int l1e;
  int l1c;
  int l1a;
  int l18;
  int l16;
  int l14;
  int l12;
  int l10;
  int le;
  int lc;
  int la;
  int l8;
  long l6;
  
  if (a3 == 0xa4) {
LAB_1000_330e:
    v7 = (unsigned)(bHelp == 0);
    *(unsigned *)&bHelp = v7;
    if (v7 == 0) {
      GetClassWord(0,0xfff4);
    }
LAB_1000_3335:
    ((int (__far *)())SetCursor)(0);
    return 0;
  }
  if (a3 < 0xa5) {
    if (a3 == 0x1c) {
      in_stack_0000fdfa = a2;
      in_stack_0000fdfc = a3;
      if (rootWnd == 0) goto LAB_1000_3c77;
      if (a2 == (char *)0x0) {
        WinPrintf(0x51e);
        v8 = 0;
        v4 = LOADCURSOR((char *)"Tempo: %lu %#lx\n",0x7f02,0);
        ((int (__far *)())SetCursor)((char *)")(%#x)\n",v4,v8);
        *(int *)0x38c = v4;
        KILLTIMER((char *)")(%#x)\n",0);
        if (*(int *)&g_1048_0042 != 0 || lpTimerFunc != 0) {
          SETTIMER((char *)")(%#x)\n",
                   *(int *)&lpTimerFunc,*(int *)&g_1048_0042,0xaa,0);
        }
        if (captureWnd != 0) {
          ReleaseCapture();
          WinPrintf(0x53c);
        }
        SetUpPalette(0);
        StopSong();
        if (activeAppFlag != 0) {
          v4 = *(int *)&g_1048_be70;
          *(int *)0x378 = *(int *)0x85f4;
          *(int *)0x37a = *(int *)0x85f6;
          *(int *)0x85f4 = 0;
          *(int *)&songsOnFlag = 0;
          *(int *)0x85f6 = 0;
          *(int *)&effectsOnFlag = 0;
        }
        if (*(int *)((char *)"") != 0) {
          SENDMESSAGE((char *)"Tempo: %lu %#lx\n",0,0,0,0x86);
        }
        *(int *)&activeAppFlag = 0;
        v4 = 0x563;
      }
      else {
        WinPrintf(0x4bd);
        SetUpPalette(1);
        *(int *)&activeAppFlag = 1;
        v11 = (char *)"Tempo: %lu %#lx\n";
        if (*(int *)((char *)"") == 0) {
          v12 = (char *)0x1030;
          v16 = MyGetTopWindow(*(int *)&rootWnd);
          *(int *)((char *)"") = v16;
          v11 = v12;
          if (v16 != 0) goto LAB_1000_2e89;
        }
        else {
LAB_1000_2e89:
          v12 = (char *)")(%#x)\n";
          SENDMESSAGE(v11,0,0,1,0x86);
        }
        v8 = *(int *)0x37a;
        v4 = *(int *)&g_1048_be70;
        *(int *)0x85f6 = v8;
        v14 = *(int *)0x378;
        *(int *)0x85f4 = v14;
        *(int *)&songsOnFlag = v14;
        *(int *)&effectsOnFlag = v8;
        if (paletteFlag != 0) {
          v13 = MAKEPROCINSTANCE(v12,*(int *)&hInst,
                                    (char *)" Resource.\n");
          ((int *)&l6)[1] = (unsigned)((unsigned long)v13 >> 0x10);
          ENUMCHILDWINDOWS((char *)")(%#x)\n",0,0,v13);
          v12 = (char *)")(%#x)\n";
          FreeProcInstance((char *)")(%#x)\n",(int)v13);
          if (ribbonBarWnd != 0) {
            v12 = (char *)")(%#x)\n";
            INVALIDATERECT((char *)")(%#x)\n",0,0,0,
                           *(int *)&ribbonBarWnd);
          }
        }
        v4 = 0x2f14;
        SETFOCUS(v12,*(int *)&rootWnd);
        if (((captureWnd != 0) && (mainRootWnd != 0)) &&
           (v16 = ISWINDOWVISIBLE(v4,*(int *)&captureWnd), v16 != 0)) {
          v11 = (char *)")(%#x)\n";
          v12 = (char *)")(%#x)\n";
          v4 = 0x2f38;
          v16 = ISICONIC();
          if (v16 == 0) {
            v4 = *(int *)&captureWnd;
            SetCapture((char *)")(%#x)\n",v4);
            v11 = (char *)*(int *)&captureWnd;
            GETPROP((char *)")(%#x)\n",0x4d9);
            v12 = (char *)"Tempo: %lu %#lx\n";
            WinPrintf(0x4df);
          }
          BRINGWINDOWTOTOP(v12,*(int *)&captureWnd,v11,v4);
        }
        win_FlushEvents();
        v4 = *(int *)&rootWnd;
        v8 = 0;
        KillTimer(0x1030,0);
        if (*(int *)&g_1048_0042 != 0 || lpTimerFunc != 0) {
          v8 = *(int *)&rootWnd;
          SETTIMER((char *)")(%#x)\n",
                   *(int *)&lpTimerFunc,*(int *)&g_1048_0042,0x11,0);
        }
        if (*(int *)0x38c != 0) {
          ((int (__far *)())SetCursor)((char *)")(%#x)\n",*(int *)0x38c
                    ,v8,v4);
        }
        v4 = 0x502;
      }
      WinPrintf(v4);
LAB_1000_307f:
      in_stack_0000fdfa = a2;
      in_stack_0000fdfc = a3;
      goto LAB_1000_3c77;
    }
    v3 = (char)a3;
    if (a3 < 0x1d) {
      if (a3 == 0x11) {
LAB_1000_2dbf:
        v4 = *(int *)&rootWnd;
        KillTimer(0,0);
        v16 = MenuQuit(v4);
        if (v16 == 0) {
          SETTIMER((char *)")(%#x)\n",
                   *(int *)&lpTimerFunc,*(int *)&g_1048_0042,0x11,0);
          return 0;
        }
code_r0x10002dd4:
        CleanUp();
        return 1;
      }
      if (a3 < 0x12) {
        if (v3 == '\x03') {
          UpdateEditIfBufInvalid();
          in_stack_0000fdfa = a2;
          in_stack_0000fdfc = a3;
          goto LAB_1000_3c77;
        }
        if (v3 == '\x05') {
          UpdateEditIfBufInvalid();
          if ((a4 == (char *)win_hwnd) &&
             ((a2 == (char *)0x2 || (a2 == (char *)0x0)))) {
            v8 = 0;
            v4 = LOADCURSOR((char *)"lu %#lx\n",0x7f02,0);
            v13 = ((int (__far *)())SetCursor)((char *)")(%#x)\n",v4,
                               v8);
            v6 = (int)((unsigned long)v13 >> 0x10);
            l8 = (int)v13;
            v16 = win_IsWinOpen(0x100);
            if (v16 != 0) {
              MSClipStart(*(int *)&g_1048_bca8);
              EraseMapCursor();
              MSClipEnd();
            }
            v4 = *(int *)0xbeb2;
            l1cc = (int __far *)((long)(v4) << 16 | (unsigned)((int *)&editBuf));
            if (editBuf != 0) {
              mem_Free(*(int *)&editBuf);
              *l1cc = 0;
            }
            win_LockWin(0);
            v10 = (int *)win_WinAddr(0);
            v16 = *v10;
            v4 = (int)((unsigned long)*(long *)(v10 + 0x16) >> 0x10);
            v9 = (int)*(long *)(v10 + 0x16);
            v1 = (int *)(v9 + 0xc);
            *v1 = *v1 + (v16 - v10[2]) + (int)copy_a1;
            v5 = v10[1];
            v1 = (int *)(v9 + 0xe);
            *v1 = *v1 + (v5 - v10[3]) + ((int *)&copy_a1)[1] + 0x12;
            v10[2] = v16 + (int)copy_a1;
            v10[3] = ((int *)&copy_a1)[1] + 0x12 + v5;
            ((int *)&l6)[1] = v6;
            win_Recalc(0);
            win_UnlockWin(0);
            UpdateEdit();
            win_GetObjRect(4,&l18);
            WinPrintf(0x45e);
            v11 = (char *)0x1030;
            v16 = win_IsWinOpen(0x100);
            if (v16 != 0) {
              MSClipStart(*(int *)&g_1048_bca8);
              DrawMapCursor();
              v11 = (char *)"Tempo: %lu %#lx\n";
              MSClipEnd();
            }
            SETCURSOR(v11,l8);
            in_stack_0000fdfa = a2;
            in_stack_0000fdfc = a3;
          }
          else if (a4 == (char *)mainRootWnd) {
            if (ribbonBarWnd == 0) {
              ((int *)&l6)[1] = 0;
            }
            else {
              GetClientRect((char *)"lu %#lx\n",&l18);
              ((int *)&l6)[1] = l12 - l16;
            }
            v11 = 0;
            if (rootWnd != 0) {
              v16 = ((int *)&copy_a1)[1] - ((int *)&l6)[1];
              v11 = (char *)")(%#x)\n";
              SetWindowPos(0,6,v16,(int)copy_a1,0,0,0);
              screenWidth = (int)copy_a1;
              screenHeight = v16;
            }
            in_stack_0000fdfa = a2;
            in_stack_0000fdfc = a3;
            if (ribbonBarWnd != 0) {
              v4 = *(int *)&ribbonBarWnd;
              SetWindowPos(v11,6,((int *)&l6)[1],(int)copy_a1,0,0,0);
              INVALIDATERECT((char *)")(%#x)\n",1,0,0,
                             *(int *)&ribbonBarWnd);
              UpdateWindow((char *)")(%#x)\n",
                           *(int *)&ribbonBarWnd,v4);
            }
          }
          else {
            in_stack_0000fdfa = a2;
            in_stack_0000fdfc = a3;
            if ((a4 == (char *)rootWnd) && (win_hwnd != 0)) {
              v16 = ISZOOMED((char *)"lu %#lx\n",
                                *(int *)&win_hwnd);
              if (v16 != 0) {
                v3 = GETVERSION((char *)")(%#x)\n");
                if (v3 == -0x5d) {
                  SHOWWINDOW((char *)")(%#x)\n",3);
                }
                else {
                  v12 = (char *)")(%#x)\n";
                  v16 = GETSYSTEMMETRICS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n" +
                                            0x1d,0x20,0,0,0,*(int *)&win_hwnd);
                  v16 = v16 * 2 + (int)copy_a1;
                  v4 = 0x21;
                  v11 = (char *)")(%#x)\n";
                  v6 = GETSYSTEMMETRICS((char *)"myBeginSound:  WaveHeader(%lu)(%#x)\n" +
                                           0x1d,0x21,v16);
                  SETWINDOWPOS((char *)")(%#x)\n",6,
                               v6 * 2 + ((int *)&copy_a1)[1],v11,v4,v16,v12);
                }
              }
            }
          }
          goto LAB_1000_3c77;
        }
        if (v3 == '\x0f') {
          if (((a4 == (char *)ribbonBarWnd) &&
              (*(int *)&g_1048_cf24 == 0 && *(int *)&g_1048_cf22 == 0)) &&
             (*(int *)0xcf28 == 0 && *(int *)0xcf26 == 0)) {
            BEGINPAINT(0,l48,a4);
            l6 = GETTEXTEXTENT((char *)")(%#x)\n",0x17
                                    ,0x410);
            GETCLIENTRECT((char *)")(%#x)\n",l28,
                          0);
            v15 = l28;
            v8 = 2;
            v4 = GetStockObject((char *)")(%#x)\n",2,
                                   v15);
            FILLRECT((char *)")(%#x)\n",v4,v8,v15
                    );
            TEXTOUT((char *)")(%#x)\n",0x17,0x428,
                    (int)(l22 - ((int *)&l6)[1]) / 2,(l24 - (int)l6) / 2);
            ENDPAINT((char *)")(%#x)\n",l48);
            return 0;
          }
          v11 = a4;
          v16 = GetProp(0,0x440);
          in_stack_0000fdfa = a2;
          in_stack_0000fdfc = a3;
          if ((v16 != -1) && (rootWnd != 0)) {
            v16 = PaintStuff(a4,a3,a2,(int)copy_a1,((int *)&copy_a1)[1],0,0,v11);
            return v16;
          }
          goto LAB_1000_3c77;
        }
        if (v3 == '\x10') {
          UpdateEditIfBufInvalid();
          if ((char *)mainRootWnd != a4) {
            in_stack_0000fdfa = a2;
            in_stack_0000fdfc = a3;
            if ((a4 != (char *)rootWnd) && (a4 != (char *)ribbonBarWnd))
            {
              v11 = a4;
              v16 = GetProp((char *)"lu %#lx\n",0x446);
              if (v16 != -1) {
                v4 = 0x44c;
                v12 = (char *)")(%#x)\n";
                v14 = 0x2e34;
                v8 = GETPROP((char *)")(%#x)\n",0x44c,
                                0);
                goto LAB_1000_2e35;
              }
            }
            goto LAB_1000_3c77;
          }
          in_stack_0000fdfa = a2;
          in_stack_0000fdfc = a3;
          if (rootWnd == 0) goto LAB_1000_3c77;
          goto LAB_1000_2dbf;
        }
      }
      goto switchD_1000_29e9_caseD_101;
    }
    if (a3 == 0x22) {
      in_stack_0000fdfa = a2;
      in_stack_0000fdfc = a3;
      if (((a4 != (char *)rootWnd) && (a4 != (char *)ribbonBarWnd)) &&
         (a4 != (char *)mainRootWnd)) {
        v11 = 0;
        if (*(int *)((char *)"") != 0) {
          v11 = (char *)")(%#x)\n";
          SENDMESSAGE(0,0,0,0,0x86);
        }
        SENDMESSAGE(v11,0,0,1,0x86);
        *(char **)((char *)"") = a4;
        return 0;
      }
      goto LAB_1000_3c77;
    }
    if (0x22 < a3) {
      if (a3 == 0x86) {
        UpdateEditIfBufInvalid();
        if (activeAppFlag == 0) {
          return 1;
        }
        in_stack_0000fdfa = a2;
        in_stack_0000fdfc = a3;
        if (a2 != (char *)0x0) {
          if (a4 == (char *)win_hwnd) {
            v16 = win_IsWinOpen((char *)"Insane");
            if (v16 != 0) {
              win_Swap((char *)"Insane",
                       (char *)"ver window handle is NULL.\n\r");
              UPDATEWINDOW(0x1030,*(int *)&g_1048_bcea);
              DrawMapData();
            }
          }
          else if (a4 == (char *)*(int *)&g_1048_bcd8) {
            v16 = win_IsWinOpen((char *)"ver window handle is NULL.\n\r");
            if (v16 != 0) {
              win_Swap((char *)"ver window handle is NULL.\n\r",
                       (char *)"Insane");
              UpdateLayQueenModeDisplay();
              UPDATEWINDOW(0x1030,*(int *)&g_1048_bcec);
              DrawYardData();
            }
          }
        }
        goto LAB_1000_3c77;
      }
      if (0x86 < a3) goto switchD_1000_29e9_caseD_101;
      if (v3 == '$') {
        if ((char *)win_hwnd == a4) {
          AdjustWndMinMax((int)copy_a1,((int *)&copy_a1)[1],
                          (char *)".\n");
          return 0;
        }
        in_stack_0000fdfa = a2;
        in_stack_0000fdfc = a3;
        if ((char *)mainRootWnd == a4) {
          *(int *)((int)copy_a1 + 0xe) = 100;
          *(int *)((int)copy_a1 + 0xc) = 100;
          return 0;
        }
        goto LAB_1000_3c77;
      }
      if (v3 != 'A') goto switchD_1000_29e9_caseD_101;
      in_stack_0000fdfa = a2;
      in_stack_0000fdfc = a3;
      if (a2 < (char *)0x4001) goto LAB_1000_3c77;
      v13 = GETFREESPACE();
      if (((int)((unsigned long)v13 >> 0x10) != 0) || (49999 < (unsigned)v13)) goto LAB_1000_3c77;
      PopMsg(0x612);
      goto LAB_1000_307f;
    }
    if (a3 != 0x20) {
      if (a3 == 0x21) {
        in_stack_0000fdfa = a2;
        in_stack_0000fdfc = a3;
        if ((((char *)rootWnd != a4) && ((char *)ribbonBarWnd != a4)) &&
           (((char *)mainRootWnd != a4 &&
            ((*(char **)((char *)"") != a4 &&
             (((int *)&copy_a1)[1] == 0x201)))))) {
          v4 = MyGetTopWindow(*(int *)&rootWnd);
          v13 = GetProp(0x1030,0x452);
          v8 = (int)((unsigned long)v13 >> 0x10);
          if (((int)v13 != -1) &&
             (v16 = win_WinAddr((int)v13,v4), (*(unsigned char *)(v16 + 0x1c) & 0x40) == 0)) {
            BRINGWINDOWTOTOP(0x1030,a4);
            SENDMESSAGE((char *)")(%#x)\n",0,0,1,0x86);
            return 2;
          }
          return 3;
        }
        goto LAB_1000_3c77;
      }
      goto switchD_1000_29e9_caseD_101;
    }
    if (bHelp != 0) goto LAB_1000_3335;
    if (a2 == (char *)win_hwnd) {
      v16 = win_IsWinInFront(0);
      if (v16 == 0) goto LAB_1000_30a6;
LAB_1000_30cc:
      if (((int)copy_a1 != 1) || (CurGameType != 3)) goto LAB_1000_3134;
      switch(*(int __far *)&CurExpTool) {
      case 0:
        v4 = *(int *)&magCursor;
        break;
      case 1:
        v4 = *(int *)&rockCursor;
        break;
      case 2:
        v4 = *(int *)&digCursor;
        break;
      case 3:
        v4 = *(int *)&antCursor;
        break;
      case 4:
        v4 = *(int *)&foodCursor;
        break;
      case 5:
        v4 = *(int *)&dropCursor;
        break;
      case 6:
        v4 = *(int *)&sprayCursor;
        break;
      default:
        goto switchD_1000_30ee_default;
      }
      SETCURSOR(0x1000,v4);
switchD_1000_30ee_default:
      v2 = 1;
    }
    else {
LAB_1000_30a6:
      if (a2 == (char *)*(int *)&g_1048_bca8) {
        v16 = win_IsWinInFront(0x100);
        if (v16 != 0) {
          v7 = GETASYNCKEYSTATE(0x1030,0x10);
          if ((v7 & 0x8000) != 0) goto LAB_1000_30cc;
        }
      }
LAB_1000_3134:
      v2 = 0;
    }
    in_stack_0000fdfa = a2;
    in_stack_0000fdfc = a3;
    if (v2) {
      return 0;
    }
    goto LAB_1000_3c77;
  }
  if (a3 == 0x200) {
    if ((char *)rootWnd == (char *)0x0) {
      return 0;
    }
    if (a4 == (char *)rootWnd) {
      return 0;
    }
    lc = (int)copy_a1;
    l10 = (int)copy_a1;
    la = ((int *)&copy_a1)[1];
    le = ((int *)&copy_a1)[1];
    ClientToScreen(0,&l10);
    v6 = WindowFromPoint((char *)")(%#x)\n",l10);
    v16 = 0x458;
    v13 = GETPROP((char *)")(%#x)\n",0x458);
    ((int *)&l6)[0] = (int)v13;
    if ((int)l6 == -1) {
      ((int *)&l6)[1] = 0;
    }
    else {
      CLIENTTOSCREEN((char *)")(%#x)\n",&lc);
      v16 = v6;
      lRet1 = SCREENTOCLIENT((char *)")(%#x)\n",&lc);
      v4 = (int)(lRet1 >> 16);
      ((int *)&l6)[1] = win_FindObject((int)l6,&lc);
      v13 = ((long)(v4) << 16 | (unsigned)((int)l6));
    }
    v4 = (int)((unsigned long)v13 >> 0x10);
    ((int *)&l6)[0] = (int)v13;
    if (((char *)&l6)[2] != '\0') {
      v16 = win_ObjAddr(((int *)&l6)[1],v16);
      ((int *)&l6)[0] = v4;
      if ((openSub == -1) || (((int *)&win_hwnd)[openSub >> 8] != v6)) {
        if (((*(unsigned char *)(v16 + 0x24) & 0x10) != 0) &&
           ((v7 = *(unsigned *)&lastProxObj ^ ((int *)&l6)[1], (char)(v7 >> 8) == '\0' &&
            (l1e0 = (char)v7, l1e0 != '\0')))) {
          _win_SetProxItem(((int *)&l6)[1]);
        }
      }
      else if (((*(unsigned char *)(v16 + 0x24) & 0x10) != 0) &&
              (l1de = (unsigned __far *)((long)(*(int *)0xbebe) << 16 | (unsigned)((unsigned *)0xa0d2)),
              *(unsigned __far *)&lastSubState != ((int *)&l6)[1])) {
        MSClipStart(((int *)&win_hwnd)[(int)((int *)&l6)[1] >> 8]);
        if (*l1de != 0xffff) {
          win_ObjInv(*l1de);
        }
        if (((int *)&l6)[1] != 0xffff) {
          win_ObjInv(((int *)&l6)[1]);
        }
        MSClipEnd();
        *l1de = ((int *)&l6)[1];
      }
    }
    if (v6 != *(int *)&g_1048_bcb8) {
      return 0;
    }
    v7 = win_GetProxEvent();
    v16 = (v7 & 0xff) - 2;
    v4 = *(int *)0xbebc;
    l1da = (int __far *)((long)(v4) << 16 | (unsigned)((int *)&openSub));
    v10 = (int *)(v16 * 2 + 0x37c);
    if (*v10 == openSub) {
      return 0;
    }
    if (v16 < 0) {
      return 0;
    }
    if (7 < v16) {
      return 0;
    }
    if (openSub != -1) {
      MyReleaseCapture();
      win_Close(*l1da);
      *l1da = -1;
      UpdateAllWindows();
    }
    if ((*v10 != -1) && (*v10 != *l1da)) {
      openSub = *v10;
      win_GetObjRect((v7 & 0xff) + 0x900,&l18);
      ((int *)&l6)[0] = l14;
      ((int *)&l6)[1] = l16;
      v4 = *(int *)&g_1048_bcb8;
      ClientToScreen(0x1030,&l6);
      v8 = *(int *)&rootWnd;
      SCREENTOCLIENT((char *)")(%#x)\n",&l6);
      win_Open(*l1da,(int)l6,((int *)&l6)[1],v8,v4);
      MySetCapture(((int *)&win_hwnd)[*l1da >> 8]);
      *(int __far *)&lastSubState = 0xffff;
      return 0;
    }
    MySetCapture(*(int *)&g_1048_bcb8);
    return 0;
  }
  if (0x200 < a3) {
    if (a3 == 0x205) {
LAB_1000_3aea:
      in_stack_0000fdfa = a2;
      in_stack_0000fdfc = a3;
      if (rootWnd != 0) {
        DoMouse(a4,a3,a2,(int)copy_a1,((int *)&copy_a1)[1]);
      }
      goto LAB_1000_3c77;
    }
    if (a3 < 0x206) {
      if (0x200 < a3) {
        if (a3 - 0x201 < 2 || a3 == 0x203) goto LAB_1000_3aea;
        if (a3 == 0x204) goto LAB_1000_330e;
      }
switchD_1000_29e9_caseD_101:
      in_stack_0000fdfa = a2;
      in_stack_0000fdfc = a3;
      if (*(unsigned *)&wSoundBlasterMsg == a3) {
        SoundBlasterMessage(a2,(int)copy_a1,((int *)&copy_a1)[1]);
        return 0;
      }
    }
    else {
      if (a3 != 0x30f) {
        if (a3 != 0x311) {
          if (a3 == 0x3bd) {
            MciMessage(a2,(int)copy_a1,((int *)&copy_a1)[1]);
            return 0;
          }
          goto switchD_1000_29e9_caseD_101;
        }
        GETWINDOWTEXT();
        WinPrintf(0x581);
        GetWindowText((char *)"Tempo: %lu %#lx\n",0x80,l1c8);
        WinPrintf(0x5a0);
        if (a2 == a4) {
          WinPrintf(0x5c0);
          return 0;
        }
        if (activeAppFlag == 0) {
          v13 = MAKEPROCINSTANCE((char *)"Tempo: %lu %#lx\n",*(int *)&hInst
                                    ,(char *)" Resource.\n");
          ((int *)&l6)[1] = (unsigned)((unsigned long)v13 >> 0x10);
          ENUMCHILDWINDOWS((char *)")(%#x)\n",0,0,v13);
          FreeProcInstance((char *)")(%#x)\n",(int)v13);
          if (ribbonBarWnd == 0) {
            return 0;
          }
          INVALIDATERECT((char *)")(%#x)\n",0,0,0,
                         *(int *)&ribbonBarWnd);
          return 0;
        }
      }
      in_stack_0000fdfa = a2;
      in_stack_0000fdfc = a3;
      if (paletteH != 0) {
        v8 = GETDC(0,a4);
        v4 = v8;
        ((int *)&l6)[1] =
             SELECTPALETTE((char *)")(%#x)\n",0,
                           *(int *)&paletteH);
        v16 = RealizePalette((char *)")(%#x)\n",v8,
                                v4);
        SELECTPALETTE((char *)")(%#x)\n",0,((int *)&l6)[1]);
        RELEASEDC((char *)")(%#x)\n",v8);
        if (v16 < 1) {
          return v16;
        }
        WinPrintf(0x5e0);
        v13 = MAKEPROCINSTANCE((char *)"Tempo: %lu %#lx\n",*(int *)&hInst,
                                  (char *)" Resource.\n");
        ((int *)&l6)[1] = (unsigned)((unsigned long)v13 >> 0x10);
        ENUMCHILDWINDOWS((char *)")(%#x)\n",0,0,v13);
        FreeProcInstance((char *)")(%#x)\n",(int)v13);
        if (ribbonBarWnd != 0) {
          INVALIDATERECT((char *)")(%#x)\n",0,0,0,
                         *(int *)&ribbonBarWnd);
          return v16;
        }
        return v16;
      }
    }
    goto LAB_1000_3c77;
  }
  v11 = (char *)0x1000;
  switch(a3) {
  case 0x100:
    in_stack_0000fdfa = a2;
    in_stack_0000fdfc = a3;
    if (rootWnd != 0) {
      DoKeyDown(a4,a2,(int)copy_a1,((int *)&copy_a1)[1]);
    }
    goto LAB_1000_3c77;
  default:
    goto switchD_1000_29e9_caseD_101;
  case 0x111:
    v3 = (char)((unsigned)a2 >> 8);
    if (v3 != -3) {
      if (v3 == -7) {
        *(unsigned __far *)&popUpMenuId = (unsigned)a2 & 0xff;
        return 1;
      }
      goto LAB_1000_3c77;
    }
    if (((unsigned char)a2 & 0xf0) != 0xa0) {
      DoMenuEntry(a2);
      return 1;
    }
    ((int *)&l6)[1] = MyGetTopWindow(*(int *)&rootWnd);
    if (((int *)&l6)[1] == 0) {
      return 1;
    }
    break;
  case 0x112:
    if ((char *)mainRootWnd != a4) {
      if (((unsigned)a2 & 0xfff0) == 0xf040) {
        v16 = MyGetTopWindow(*(int *)&rootWnd);
        v11 = (char *)0x1030;
        if (v16 == 0) {
          return 1;
        }
        do {
          v6 = v16;
          v16 = GetNextWindow(v11,2);
          v11 = (char *)")(%#x)\n";
        } while (v16 != 0);
        while ((v16 = v6,
               v5 = GETWINDOW((char *)")(%#x)\n",4),
               v5 != 0 ||
               (v16 = IsWindowVisible((char *)")(%#x)\n"
                                         ,v6,v16), v16 == 0))) {
          v6 = GETNEXTWINDOW((char *)")(%#x)\n",3);
        }
        goto LAB_1000_3716;
      }
      if (((char *)*(int *)&g_1048_bcd8 == a4) && (((unsigned)a2 & 0xfff0) == 0xf060)) {
        YardToMap();
      }
LAB_1000_3734:
      v4 = *(int *)&rootWnd;
      KillTimer(0,0);
      v11 = a4;
      l6 = DEFWINDOWPROC((char *)")(%#x)\n",
                              (int)copy_a1,((int *)&copy_a1)[1],a2,a3);
      if (*(int *)&g_1048_0042 != 0 || lpTimerFunc != 0) {
        a3 = *(unsigned *)&rootWnd;
        SETTIMER((char *)")(%#x)\n",
                 *(int *)&lpTimerFunc,*(int *)&g_1048_0042,0x11,0);
      }
      if (a4 != (char *)mainRootWnd) {
        return (int)l6;
      }
      if (((unsigned)a2 & 0xfff0) != 0xf120) {
        return (int)l6;
      }
      if (captureWnd != 0) {
        SetCapture((char *)")(%#x)\n",
                   *(int *)&captureWnd,a3,v11,v4);
        GETCLIENTRECT((char *)")(%#x)\n",&l18
                     );
        GETCLIENTRECT((char *)")(%#x)\n",&l20
                     );
        SETWINDOWPOS((char *)")(%#x)\n",5,0,0,
                     (l1e - l1a) / 2 + (l12 - l16) / 2,
                     (l20 - l1c) / 2 + (l14 - l18) / 2,0);
        return (int)l6;
      }
      return (int)l6;
    }
    if (((unsigned)a2 & 0xfff0) == 0xf020) {
      if (captureWnd != 0) {
        RELEASECAPTURE(0x1000);
      }
      goto LAB_1000_3734;
    }
    if (((unsigned)a2 & 0xfff0) != 0xf060) goto LAB_1000_3734;
    v4 = *(int *)&rootWnd;
    KillTimer(0x1000,0);
    v16 = MenuQuit(v4);
    if (v16 == 0) {
      SETTIMER((char *)")(%#x)\n",
               *(int *)&lpTimerFunc,*(int *)&g_1048_0042,0x11,0);
      return 1;
    }
    goto code_r0x10002dd4;
  case 0x113:
    MYTIMERFUNC(0,0,0,a3,a4);
    return 0;
  case 0x114:
  case 0x115:
    in_stack_0000fdfa = a2;
    in_stack_0000fdfc = a3;
    if ((char *)win_hwnd == a4) {
      DoEditScroll(a4,a3,a2,(int)copy_a1,((int *)&copy_a1)[1]);
      if ((a2 != (char *)0x0) && (a2 != (char *)0x1)) {
        return 0;
      }
      v7 = GETASYNCKEYSTATE((char *)"lu %#lx\n",1);
      while ((v7 & 0x8000) != 0) {
        v16 = (int)copy_a1;
        DoEditScroll(a4,a3,a2,(int)copy_a1,((int *)&copy_a1)[1]);
        v7 = GETASYNCKEYSTATE(v16,1,(char *)"lu %#lx\n");
      }
      return 0;
    }
LAB_1000_3c77:
    v16 = DEFWINDOWPROC(0,(int)copy_a1,((int *)&copy_a1)[1],in_stack_0000fdfa,in_stack_0000fdfc);
    return v16;
  }
  v12 = (char *)0x1000;
  switch((unsigned)a2 & 0xff) {
  case 0xa0:
    v8 = 0x10;
    v4 = 0;
    goto LAB_1000_33c1;
  case 0xa1:
    v8 = 0x112;
    v4 = 0xf100;
    goto LAB_1000_33c1;
  case 0xa2:
    v16 = ((int *)&l6)[1];
    if (((int *)&l6)[1] == 0) {
      return 1;
    }
    do {
      v6 = v16;
      v5 = v6;
      v16 = GetNextWindow(v12,2);
      v12 = (char *)")(%#x)\n";
    } while (v16 != 0);
    while ((v16 = v6,
           v9 = GETWINDOW((char *)")(%#x)\n",4),
           v9 != 0 ||
           (v16 = IsWindowVisible((char *)")(%#x)\n",
                                     v6,v16,v5), v16 == 0))) {
      v6 = GETNEXTWINDOW((char *)")(%#x)\n",3);
    }
LAB_1000_3716:
    BringWindowToTop((char *)")(%#x)\n",v6);
    return 1;
  case 0xa3:
    v8 = 0x112;
    v4 = 0xf010;
    goto LAB_1000_33c1;
  case 0xa4:
    if (win_hwnd != ((int *)&l6)[1]) {
      return 1;
    }
    v8 = 0x112;
    v4 = 0xf000;
LAB_1000_33c1:
    SENDMESSAGE(0x1000,0,0,v4,v8);
    break;
  case 0xa5:
    if (win_hwnd == ((int *)&l6)[1]) {
      v16 = ISZOOMED(0x1000,((int *)&l6)[1]);
      if (v16 == 0) {
        v4 = 3;
      }
      else {
        v4 = 1;
      }
      SHOWWINDOW((char *)")(%#x)\n",v4);
    }
    break;
  case 0xa6:
    DoEditScroll(*(int *)&win_hwnd,0x115,0,0,0);
    v7 = GETASYNCKEYSTATE((char *)"lu %#lx\n",0x11);
    while ((v7 & 0x8000) != 0) {
      v4 = 0x26;
      v11 = (char *)")(%#x)\n";
      v7 = GetAsyncKeyState((char *)")(%#x)\n",0x26);
      if ((v7 & 0x8000) == 0) {
        return 1;
      }
      v8 = 0;
      DoEditScroll(*(int *)&win_hwnd,0x115,0,0,0);
      v7 = GETASYNCKEYSTATE(v8,0x11,v11,v4,(char *)"lu %#lx\n"
                              );
    }
    break;
  case 0xa7:
    DoEditScroll(*(int *)&win_hwnd,0x115,1,0,0);
    v7 = GETASYNCKEYSTATE((char *)"lu %#lx\n",0x11);
    while ((v7 & 0x8000) != 0) {
      v4 = 0x28;
      v11 = (char *)")(%#x)\n";
      v7 = GetAsyncKeyState((char *)")(%#x)\n",0x28);
      if ((v7 & 0x8000) == 0) {
        return 1;
      }
      v8 = 0;
      DoEditScroll(*(int *)&win_hwnd,0x115,1,0,0);
      v7 = GETASYNCKEYSTATE(v8,0x11,v11,v4,(char *)"lu %#lx\n"
                              );
    }
    break;
  case 0xa8:
    DoEditScroll(*(int *)&win_hwnd,0x114,0,0,0);
    v7 = GETASYNCKEYSTATE((char *)"lu %#lx\n",0x11);
    while ((v7 & 0x8000) != 0) {
      v4 = 0x25;
      v11 = (char *)")(%#x)\n";
      v7 = GetAsyncKeyState((char *)")(%#x)\n",0x25);
      if ((v7 & 0x8000) == 0) {
        return 1;
      }
      v8 = 0;
      DoEditScroll(*(int *)&win_hwnd,0x114,0,0,0);
      v7 = GETASYNCKEYSTATE(v8,0x11,v11,v4,(char *)"lu %#lx\n"
                              );
    }
    break;
  case 0xa9:
    DoEditScroll(*(int *)&win_hwnd,0x114,1,0,0);
    v7 = GETASYNCKEYSTATE((char *)"lu %#lx\n",0x11);
    while ((v7 & 0x8000) != 0) {
      v4 = 0x27;
      v11 = (char *)")(%#x)\n";
      v7 = GetAsyncKeyState((char *)")(%#x)\n",0x27);
      if ((v7 & 0x8000) == 0) {
        return 1;
      }
      v8 = 0;
      DoEditScroll(*(int *)&win_hwnd,0x114,1,0,0);
      v7 = GETASYNCKEYSTATE(v8,0x11,v11,v4,(char *)"lu %#lx\n"
                              );
    }
    break;
  case 0xab:
    v4 = *(int __far *)&versionStr;
    v8 = 0x38e;
    v14 = 0;
    goto LAB_1000_35d2;
  case 0xac:
    v11 = (char *)0x1000;
    v12 = (char *)")(%#x)\n";
    v16 = GETCAPTURE(0x1000);
    if (v16 != 0) {
      a4 = (char *)")(%#x)\n";
      v8 = GETCAPTURE((char *)")(%#x)\n");
      v14 = GETPROP((char *)")(%#x)\n",0x3a1);
      sprintf(lc8);
      v4 = *(int *)&rootWnd;
      v16 = MessageBox((char *)"",
                          (char *)"mand\n",0x3d6,lc8
                         );
      if (v16 == 0) {
        return 1;
      }
      v12 = (char *)")(%#x)\n";
      RELEASECAPTURE((char *)")(%#x)\n",v4,v8);
LAB_1000_2e35:
      win_Close(v14,v12,v4,v8,a4,v11);
      return 1;
    }
    in_stack_0000fe08 = 0x3e5;
    v8 = 0;
    v14 = 0x3f4;
    v4 = 0;
LAB_1000_35d2:
    MESSAGEBOX(v12,0,in_stack_0000fe08,v8,v14,v4);
  }
  return 1;
}

