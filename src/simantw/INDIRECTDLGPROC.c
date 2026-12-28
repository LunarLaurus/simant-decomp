// 7:ddd2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "INDIRECTDLGPROC" is 152 bytes, declared 143
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=62 size=9 slots=6 regs_local=12 regs_eval=0 bytes=109 (patch 0005)
#include "winapi.h"
extern HWND win_hwnd[];
extern void __far PaintStuff();

void __far __pascal
INDIRECTDLGPROC(int a1,int a2,int a3,int a4,int a5)

{
    int copy_a5 = a5;
  int v1;
  
  if (a4 == 0xf) {
    PaintStuff(copy_a5,0xf,a3,a1,a2,0,0,
               (char *)".\n");
    return;
  }
  if (a4 == 0x110) {
    *(int *)0xcc5c = a1;
    ((int *)win_hwnd)[a1 >> 8] = copy_a5;
    v1 = copy_a5;
    SetProp(0,a1,(char *)"INDEX");
    SetCapture((char *)")(%#x)\n",copy_a5,v1);
  }
  else if (a4 == 0x201) {
    ((int *)win_hwnd)[*(int *)0xcc5c >> 8] = 0;
    ReleaseCapture();
    ENDDIALOG((char *)")(%#x)\n",0);
  }
  return;
}

