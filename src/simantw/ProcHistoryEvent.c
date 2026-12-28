// 1:8a76 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcHistoryEvent" is 224 bytes, declared 245
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=67 size=21 slots=6 regs_local=0 regs_eval=0 bytes=160 (patch 0005)
#include "winapi.h"
static int g_1048_bcd0;
extern int __far ConvColor(int color);
extern void __far DoWinHelp(unsigned context);
extern void __far Error(char __far *text);
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern int __far StillDown(void);
extern void __far ToggleHistButton();
extern void __far clip_Off(void);
extern void __far clip_SetWin();
extern void __far drawHistGraph(int id, int erase, int i);
extern void __far win_FillObjRect(int obj, int pattern);

void __far ProcHistoryEvent(long a1)

{
  char *v1;
  int v2;
  int *v3;
  int v4;
  
  v4 = (int)((unsigned long)a1 >> 0x10);
  v2 = (int)a1;
  v1 = (char *)*(int *)(v2 + 0xc);
  if (v1 == (char *)"imAnt Internal Error") {
    DoWinHelp((char *)"Ant Internal Error");
    return;
  }
  if (v1 == (char *)"mAnt Internal Error") {
    clip_SetWin(0x1500);
    MSClipStart(g_1048_bcd0);
    v4 = ConvColor(0);
    win_FillObjRect((char *)"mAnt Internal Error",v4);
    v2 = 0;
    v3 = (int *)0x8e54;
    do {
      if (*v3 != -0x8000) {
        drawHistGraph(*v3,1,v2);
      }
      v2 = v2 + 1;
      v3 = v3 + 1;
    } while (v3 < (int *)0x8e5c);
    do {
      v2 = StillDown();
    } while (v2 != 0);
    v4 = ConvColor(0);
    win_FillObjRect((char *)"mAnt Internal Error",v4);
    v2 = 0;
    v3 = (int *)0x8e54;
    do {
      if (*v3 != -0x8000) {
        drawHistGraph(*v3,0,v2);
      }
      v2 = v2 + 1;
      v3 = v3 + 1;
    } while (v3 < (int *)0x8e5c);
    clip_Off();
    MSClipEnd();
  }
  else if ((0x1502 < *(unsigned *)(v2 + 0xc)) &&
          ((char *)*(unsigned *)(v2 + 0xc) < (char *)"imAnt Internal Error")) {
    ToggleHistButton(v1);
    return;
  }
  return;
}

