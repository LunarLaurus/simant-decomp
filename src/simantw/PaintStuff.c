// 2:3e92 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PaintStuff" is 396 bytes, declared 290
// OPEN: first draft by reddington-x86gate adopt16, edited by hand so that it compiles. Names and types are guesses, and the meaning is not checked.
// DISTANCE order=102 size=106 slots=25 regs_local=8 regs_eval=1 bytes=188 (patch 0005)
#include "winapi.h"
extern HANDLE clipDC;
extern HWND clipWind;
extern HWND mainRootWnd;
extern HANDLE paletteH;
extern HWND rootWnd;
extern HANDLE updateRgn;
static int g_1048_cc54;
extern void GSetBigFont(void);
extern void __far InitPalette();
extern void __far RallocFindMem();
extern void __far win_DrawWindow(int a1);

void __far
PaintStuff(unsigned char *a1,int a2,int a3,int a4,
          int a5,unsigned char *a6,int a7)

{
  int v1;
  long v2;
  char *v3;
  char *v4;
  unsigned char *v5;
  unsigned char *v6;
  unsigned int v7;
  unsigned char l24 [32];
  int l4;
  
  if ((mainRootWnd != a1) && (rootWnd != a1)) {
    v1 = ISWINDOWVISIBLE();
    if (v1 != 0) {
      v5 = a1;
      v2 = GETPROP((char *)")(%#x)\n",
                      (char *)"INDEX",(char *)".\n");
      RallocFindMem(20000,0,v5);
      clipWind = a1;
      v7 = 0;
      updateRgn = CREATERECTRGN((char *)")(%#x)\n",10,10,0)
      ;
      v6 = clipWind;
      GETUPDATERGN((char *)")(%#x)\n",0,updateRgn);
      v5 = l24;
      clipDC = BEGINPAINT((char *)")(%#x)\n",v5,
                          0,clipWind);
      if (clipDC != 0) {
        InitPalette(v6,v7);
        v1 = clipDC;
        l4 = SelectPalette(0x1000,0,paletteH);
        RealizePalette((char *)")(%#x)\n",clipDC,v1);
        g_1048_cc54 = 0;
        GSetBigFont();
        v3 = (char *)0x1030;
        win_DrawWindow(v2);
        if (a7 != 0 || a6 != (int (__far *)())0x0) {
          ((void (__far *)())a6)(0x1030);
        }
        if (l4 != 0) {
          v3 = (char *)")(%#x)\n";
          SelectPalette(0x1030,0,l4);
        }
        v4 = v3;
        if (g_1048_cc54 != 0) {
          v4 = (char *)")(%#x)\n";
          SelectObject(v3,g_1048_cc54);
          g_1048_cc54 = 0;
        }
        v5 = clipWind;
        EndPaint(v4,l24);
      }
      DeleteObject((char *)")(%#x)\n",updateRgn,v5);
      updateRgn = 0;
      clipWind = (unsigned char *)0x0;
      clipDC = 0;
      return;
    }
  }
  DEFWINDOWPROC(0,a4,a5,a3,a2);
  return;
}

