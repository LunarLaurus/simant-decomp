// 1:3c8a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_InitInstance" is 438 bytes, declared 325
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=109 size=113 slots=20 regs_local=5 regs_eval=2 bytes=217 (patch 0005)
#include "winapi.h"
extern HANDLE hInst;
extern HWND mainRootWnd;
extern HWND ribbonBarWnd;
extern HWND rootWnd;
extern int screenHeight;
extern int screenWidth;
extern int __far _aFldiv();

int __far InitInstance(int a1,unsigned a2)

{
  int v1;
  int v2;
  int v3;
  char *v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  char *v11;
  int v12;
  unsigned char l12 [4];
  long le;
  int lc;
  unsigned char la [4];
  int l6;
  int l4;
  
  hInst = a1;
  v1 = GETSYSTEMMETRICS();
  v12 = 1;
  v11 = (char *)")(%#x)\n";
  v1 = GetSystemMetrics((char *)")(%#x)\n",1,v1 / 100
                          );
  v1 = v1 / 100;
  v10 = 0;
  v9 = 100;
  v8 = 0;
  v4 = (char *)")(%#x)\n";
  v2 = GetSystemMetrics((char *)")(%#x)\n",0,100,0,v1
                          );
  v8 = _aFldiv((long)v2 * 0x62,v4,v8);
  v7 = 0;
  v6 = 100;
  v5 = 1;
  v4 = (char *)"";
  v2 = GETSYSTEMMETRICS((char *)"",1,100,0,v8);
  v2 = _aFldiv((long)v2 * 0x5a,v4,v5);
  v5 = 0xc;
  v4 = (char *)"";
  v3 = GETSYSTEMMETRICS((char *)"",0xc);
  v1 = CREATEWINDOW((char *)")(%#x)\n",0,0,a1,0,0,
                       -(v3 - v2),v4,v5,v6,v7,v8,v9,v10,v1,v11,
                       v12);
  if (v1 == 0) {
    return 0;
  }
  v3 = v1;
  SETPROP((char *)")(%#x)\n",0xffff,0x635,
          (char *)".\n");
  mainRootWnd = v1;
  v2 = v1;
  SHOWWINDOW((char *)")(%#x)\n",a2 | 3);
  UpdateWindow((char *)")(%#x)\n",v1,v2,v3);
  GETCLIENTRECT((char *)")(%#x)\n",l12);
  screenWidth = le;
  screenHeight = lc;
  v2 = mainRootWnd;
  GETCLIENTRECT((char *)")(%#x)\n",la);
  ribbonBarWnd = CREATEWINDOW((char *)")(%#x)\n",0,0,
                              a1,0,mainRootWnd,0,l6,0,0,0,0x5200,0x63b,
                              (char *)".\n",0x64d,
                              (char *)".\n",v2);
  rootWnd = CREATEWINDOW((char *)")(%#x)\n",0,0,a1,0,
                         mainRootWnd,l4,l6,0,0,0,0x5200,0x65a,
                         (char *)".\n",0x66d,
                         (char *)".\n",v1);
  UpdateWindow((char *)")(%#x)\n",ribbonBarWnd);
  UpdateWindow((char *)")(%#x)\n",rootWnd);
  return 1;
}

