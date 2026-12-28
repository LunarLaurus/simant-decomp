// 2:0220 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_IBMInitStuff" is 1612 bytes, declared 1507
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=591 size=105 slots=140 regs_local=35 regs_eval=20 bytes=1216 (patch 0005)
#include "winapi.h"
#include "window.h"
extern int debugOn;
extern char displayType;
extern int __far graphicsName;
extern HANDLE __far hHelpCursor;
extern HANDLE hInst;
extern char __far * __far helpFileName;
extern int __far iniDrive;
extern int __far iniPath;
extern int __far initialMemory;
extern int mouseBug;
extern int musicDevice;
extern int __far notEnoughMemoryStr;
extern HWND rootWnd;
extern int screenHeight;
extern int screenWidth;
extern int __far usageStr;
static int g_1048_c6a4;
static int g_1048_c6a8;
static int g_1048_b929;
extern int __far ConvColor(int color);
extern void __far GBoxFill(int a1,int a2,int a3,int a4,unsigned char a5);
extern void __far InitApplicationStuff(void);
extern void __far InitApplicationWindows(void);
extern int __far InitMenu();
extern void __far InitPalette(void);
extern void __far LoadTiles();
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern DWORD __far RallocMemoryFree(void);
extern void __far ReadConfig();
extern void __far RedrawScreen(void);
extern void __far SetMenuEntries(void);
extern long __far TickCount(void);
extern int __far WaitedEnough();
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern void __far db_SetDataBase();
extern long __far exit();
extern long __far getcwd();
extern long __far getenv();
extern void __far gr_BitMapSize();
extern int __far isdigit();
extern void __far mem_Debugging();
extern void __far mem_Flush(void);
extern void __far ralloc_CompressMemory(void);
extern void __far sprintf();
extern int __far strcmpi();
extern int __far win_DrawBitMap(int a1, int a2, int a3);
extern int __far win_SetPalette(int a1);

void __far IBMInitStuff(char *a1,int a2)

{
  long lRet1;
  long lRet2;
  long lRet3;
  long lRet4;
  long lRet5;
  long lRet6;
  long lRet7;
  long lRet8;
  unsigned char v1;
  char *v2;
  char *v3;
  char v4;
  unsigned char v5;
  int v6;
  unsigned v7;
  int v8;
  int v9;
  int v10;
  unsigned v11;
  unsigned in_DX;
  char *v12;
  unsigned char v13;
  int v14;
  char *v15;
  char *v16;
  long v17;
  int v18;
  unsigned char l270 [100];
  char *l20c;
  char *l20a;
  int l208;
  char *l206;
  int l204;
  char *l202;
  int l200;
  char *l1fe;
  int l1fc;
  char *l1fa;
  int l1f8;
  char *l1f6;
  int l1f4;
  char *l1f2;
  int l1f0;
  char *l1ee;
  int l1ec;
  char *l1ea;
  int l1e8;
  char *l1e6;
  char *l1e4;
  char *l1e2;
  int l1e0 [12];
  int l1c8;
  int l1c6;
  int l1c4;
  int la;
  int l8;
  unsigned l6;
  unsigned l4;
  
  v16 = (char *)".\n";
  l1e0[0] = 28000;
  l1e0[2] = 0x6d61;
  l1e0[4] = 0x6d61;
  l1e0[1] = 0;
  l1e0[6] = 0;
  l1e0[3] = 0x6d62;
  l1e0[5] = 0x6d62;
  l1e0[7] = 0x6d62;
  l1e0[9] = 0x6d62;
  l1e0[8] = 0x6d63;
  l1e0[10] = 0x6d63;
  musicDevice = 0xffff;
  ReadConfig();
  if (a2 != 0 || a1 != (char *)0x0) {
    v15 = (char *)")(%#x)\n";
    v9 = a2;
    v17 = LSTRLEN(0,a1);
    in_DX = (unsigned)((unsigned long)v17 >> 0x10);
    if (0 < (int)v17) {
      v4 = *a1;
      v6 = 0;
      while (v4 != '\0') {
        v4 = a1[v6];
        v14 = v6;
        while ((v4 != ' ' && (l8 = v6, a1[v14] != '\0'))) {
          v14 = v14 + 1;
          v4 = a1[v14];
        }
        if (a1[v6] == '\\') {
          v1 = a1[v6 + 2];
          l6 = (unsigned)(char)v1;
          in_DX = (int)l6 >> 0xf;
          v5 = a1[v6 + 1];
          l4 = in_DX;
          if (v5 == 0x73) {
            v17 = isdigit(v15,l6,in_DX);
            in_DX = (unsigned)((unsigned long)v17 >> 0x10);
            v15 = (char *)"";
            if ((int)v17 != 0) {
              musicDevice = l6 - 0x30;
            }
          }
          else if (v5 < 0x74) {
            if (v5 == 0x21) {
              *(int *)&debugOn = l6 != 0x2d;
              mem_Debugging(l6 != 0x2d,v9);
            }
            else if (v5 == 0x62) {
              *(unsigned char *)&mouseBug = 1;
            }
            else if (v5 == 100) {
              if ((int)l6 < 0) {
LAB_1008_0349:
                v8 = *(int *)&rootWnd;
                MESSAGEBOX(v15,0x30,(char *)"Message",*(int __far *)&usageStr,
                           *(int *)0x8b30);
                v15 = (char *)"";
                lRet1 = exit((char *)")(%#x)\n",4,v8);
                in_DX = (int)(lRet1 >> 16);
              }
              else if (l6 == 0x77) {
                *(unsigned char *)&displayType = 9;
              }
              else {
                if (0x77 < l6) goto LAB_1008_0349;
                if (v1 == 0x4d) {
                  *(unsigned char *)&displayType = 5;
                }
                else if (v1 < 0x4e) {
                  if (v1 == 0x32) {
                    *(unsigned char *)&displayType = 6;
                  }
                  else if (v1 == 0x3f) {
                    *(unsigned char *)&displayType = 0xff;
                  }
                  else if (v1 == 0x45) {
                    *(unsigned char *)&displayType = 0;
                  }
                  else {
                    if (v1 != 0x48) goto LAB_1008_0349;
                    *(unsigned char *)&displayType = 3;
                  }
                }
                else if (v1 == 0x54) {
                  *(unsigned char *)&displayType = 2;
                }
                else if (v1 == 0x56) {
                  *(unsigned char *)&displayType = 8;
                }
                else if (v1 == 0x57) {
                  *(unsigned char *)&displayType = 10;
                }
                else if (v1 == 0x65) {
                  *(unsigned char *)&displayType = 4;
                }
                else {
                  if (v1 != 0x6d) goto LAB_1008_0349;
                  *(unsigned char *)&displayType = 7;
                }
              }
            }
          }
        }
        v6 = v14;
        v16 = 0;
        v4 = a1[v14];
      }
    }
  }
  lRet2 = getenv(0xb988,v16);
  v7 = (int)lRet2;
  in_DX = (int)(lRet2 >> 16) | v7;
  if (in_DX != 0) {
    lRet3 = getenv(0xb994,v16,(char *)"MSMOUSE",v16);
    v8 = (int)lRet3;
    v9 = strcmpi(v8,(int)(lRet3 >> 16));
    if (v9 == 0) {
      *(unsigned char *)&mouseBug = 1;
    }
  }
  lRet4 = RallocMemoryFree();
  v7 = (int)lRet4;
  v8 = *(int *)&g_1048_c6a4;
  *(unsigned __far *)&initialMemory = v7;
  *(unsigned *)0x9af0 = (int)(lRet4 >> 16);
  if (((*(char *)&debugOn == '\0') && ((int)(int)(lRet4 >> 16) < 0x10)) &&
     (((int)(int)(lRet4 >> 16) < 0xf || (v7 < 0x4240)))) {
    v8 = *(int *)&rootWnd;
    MESSAGEBOX((char *)"",0x30,(char *)"Message",
               v16,*(int __far *)&notEnoughMemoryStr,*(int *)0x8b2c);
    lRet5 = exit((char *)")(%#x)\n",1,v8);
    in_DX = (int)(lRet5 >> 16);
  }
  lRet6 = getcwd(0,0,0);
  v10 = (int)lRet6;
  v8 = *(int *)&g_1048_c6a8;
  *(int __far *)&iniPath = v10;
  *(unsigned *)0xa0b4 = (int)(lRet6 >> 16);
  v12 = (char *)(char *)*(long __far *)&iniPath;
  iniDrive = (int)*(char *)*(long __far *)&iniPath;
  v7 = 0xffff;
  v15 = v12;
  do {
    if (v7 == 0) break;
    v7 = v7 - 1;
    v2 = v15;
    v15 = v15 + 1;
  } while (*v2 != '\0');
  l6 = ~v7 - 2;
  l4 = 0;
  v12 = v12 + l6;
  if (*v12 == '\\') {
    *v12 = '\0';
  }
  v15 = v16;
  v9 = _LOPEN((char *)"",0,(char *)"language.dat");
  if (0 < v9) {
    _LCLOSE((char *)")(%#x)\n",v9,v15);
    db_SetDataBase((char *)"language",v16);
  }
  db_SetDataBase((char *)"shared",v16);
  if ((*(char *)&displayType == '\x02') || (*(char *)&displayType == '\x04')) {
    db_SetDataBase((char *)"lrshare",v16);
  }
  v8 = *(int *)0x8b28;
  la = *(int __far *)&graphicsName;
  l8 = v8;
  l20c = (char *)"hcega";
  l20a = v16;
  l208 = 0xb931;
  l206 = v16;
  l204 = 0xb936;
  l202 = v16;
  l200 = 0xb93c;
  l1fe = v16;
  l1fc = 0xb941;
  l1fa = v16;
  l1f8 = 0xb947;
  l1f6 = v16;
  l1f4 = 0xb94c;
  l1f2 = v16;
  l1f0 = 0xb951;
  l1ee = v16;
  l1ec = 0xb956;
  l1ea = v16;
  l1e8 = 0xb95c;
  l1e6 = v16;
  l1e4 = (char *)"winga";
  l1e2 = v16;
  if (*(char *)&displayType == -1) {
    l6 = GETDESKTOPWINDOW(0x1030);
    l4 = GetDC((char *)")(%#x)\n",l6);
    v9 = GETDEVICECAPS((char *)")(%#x)\n",0xc);
    if ((v9 == 1) &&
       (v9 = GETDEVICECAPS((char *)")(%#x)\n",0xe),
       v9 == 1)) {
      lRet7 = RELEASEDC((char *)")(%#x)\n",l4);
      v13 = 9;
      v8 = (int)(lRet7 >> 16);
    }
    else {
      lRet8 = RELEASEDC((char *)")(%#x)\n",l4);
      v13 = 10;
      v8 = (int)(lRet8 >> 16);
    }
    *(unsigned char *)&displayType = v13;
  }
  sprintf(l270);
  WinPrintf((char *)"db_SetDataBase: %s\n",v16,l270);
  v10 = 0x1030;
  db_SetDataBase(l270);
  v1 = *(unsigned char *)&displayType;
  if (v1 == 10) {
    v10 = 0x1000;
    InitPalette();
  }
  else if (v1 < 0xb) {
    if (v1 == 0) {
      v18 = 1;
    }
    else {
      if (v1 != 8) goto code_r0x1008066e;
      v18 = 0;
    }
    v10 = 0x1030;
    win_SetPalette(v18);
  }
code_r0x1008066e:
  mem_Flush();
  ralloc_CompressMemory();
  l1e0[0xb] = TickCount();
  v18 = *(int *)&hInst;
  l1c8 = v8;
  v8 = LOADCURSOR(v10,(char *)"HelpCursor",v16);
  *(int __far *)&hHelpCursor = v8;
  getcwd(0x76ac,(char *)"ip track.\n",0x100,v18);
  v15 = (char *)0x76ac;
  v7 = 0xffff;
  do {
    if (v7 == 0) break;
    v7 = v7 - 1;
    v2 = v15;
    v15 = v15 + 1;
  } while (*v2 != '\0');
  if (*(char *)(~v7 + 0x76aa) != '\\') {
    v15 = (char *)&g_1048_b929;
    v7 = 0xffff;
    do {
      if (v7 == 0) break;
      v7 = v7 - 1;
      v2 = v15;
      v15 = v15 + 1;
    } while (*v2 != '\0');
    v7 = ~v7;
    v15 = v15 + -v7;
    v12 = (char *)0x76ac;
    v9 = -1;
    do {
      if (v9 == 0) break;
      v9 = v9 + -1;
      v2 = v12;
      v12 = v12 + 1;
    } while (*v2 != '\0');
    v12 = v12 + -1;
    for (v11 = v7 >> 1; v11 != 0; v11 = v11 - 1) {
      v3 = v12;
      v12 = v12 + 2;
      v2 = v15;
      v15 = v15 + 2;
      *(int *)v3 = *(int *)v2;
    }
    for (v7 = (unsigned)((v7 & 1) != 0); v7 != 0; v7 = v7 - 1) {
      v3 = v12;
      v12 = v12 + 1;
      v2 = v15;
      v15 = v15 + 1;
      *v3 = *v2;
    }
  }
  v15 = (char *)*(int __far *)&helpFileName;
  v8 = *(int *)0x8b3c;
  v7 = 0xffff;
  do {
    if (v7 == 0) break;
    v7 = v7 - 1;
    v2 = v15;
    v15 = v15 + 1;
  } while (*v2 != '\0');
  v7 = ~v7;
  v15 = v15 + -v7;
  v12 = (char *)0x76ac;
  v9 = -1;
  do {
    if (v9 == 0) break;
    v9 = v9 + -1;
    v2 = v12;
    v12 = v12 + 1;
  } while (*v2 != '\0');
  v12 = v12 + -1;
  for (v11 = v7 >> 1; v11 != 0; v11 = v11 - 1) {
    v3 = v12;
    v12 = v12 + 2;
    v2 = v15;
    v15 = v15 + 2;
    *(int *)v3 = *(int *)v2;
  }
  for (v7 = (unsigned)((v7 & 1) != 0); v7 != 0; v7 = v7 - 1) {
    v3 = v12;
    v12 = v12 + 1;
    v2 = v15;
    v15 = v15 + 1;
    *v3 = *v2;
  }
  v9 = InitMenu(0);
  if (v9 == 0) {
    Punt((char *)"Cannot load menu",v16);
  }
  MSClipStart(*(int *)&rootWnd);
  v8 = ConvColor(0xf);
  GBoxFill(0,0,*(int *)&screenWidth,*(int *)&screenHeight,v8);
  v8 = l1e0[*(char *)&displayType];
  gr_BitMapSize(&l1c6);
  win_DrawBitMap((screenWidth - l1c6) / 2,(screenHeight - l1c4) / 2,
                 v8);
  MSClipEnd();
  SetMenuEntries();
  LoadTiles();
  InitApplicationStuff();
  InitApplicationWindows();
  SetMenuEntries();
  do {
    v9 = WaitedEnough(l1e0 + 0xb);
  } while (v9 == 0);
  RedrawScreen();
  return;
}

