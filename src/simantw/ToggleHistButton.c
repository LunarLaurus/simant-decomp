// 1:8b6c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ToggleHistButton" is 358 bytes, declared 400
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=136 size=42 slots=7 regs_local=3 regs_eval=1 bytes=297 (patch 0005)
#include "winapi.h"
static int g_1048_c084;
static int __far g_1038_8e5c;
static int g_1048_bcd0;
extern int __far ConvColor(int color);
extern void __far Error(char __far *text);
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern void __far clip_Off(void);
extern void __far clip_SetWin();
extern void __far drawHistGraph(int id, int erase, int i);
extern void __far memmove();
extern void __far win_FillObjRect(int obj, int pattern);
extern void __far win_MakeObjUnselected(int id);

void __far ToggleHistButton(int a1)

{
  int v1;
  int v2;
  int *v3;
  unsigned v4;
  unsigned int v5;
  char *v6;
  
  v6 = (char *)".\n";
  clip_SetWin(0x1500);
  v1 = g_1048_c084;
  v2 = a1 + -0x1503;
  if (*(char *)(a1 + 0x7935) == '\0') {
    *(unsigned char *)(a1 + 0x7935) = 1;
    v5 = *(int *)0x8e5a;
    if (v5 != -0x8000) {
      *(unsigned char *)(v5 + -0x71c8) = 0;
      win_MakeObjUnselected(v5 + 0x1503);
      *(unsigned *)0x8e5c = *(unsigned *)0x8e5c | 1 << (*(unsigned char *)(v5 * 2 + -0x71f0) & 0x1f);
    }
    memmove(0x8e56,(char *)"le to skip track.\n",0x8e54,
            (char *)"le to skip track.\n",6);
    *(int *)0x8e54 = v2;
    v1 = g_1048_c084;
    v4 = 1;
    v5 = 0;
    do {
      if ((g_1038_8e5c & v4) != 0) {
        *(unsigned *)0x8e5c = *(unsigned *)0x8e5c & ~v4;
        *(int *)(v2 * 2 + -0x71f0) = v5;
        break;
      }
      v4 = v4 << 1;
      v5 = v5 + 1;
    } while (v5 < 4);
  }
  else {
    v5 = 0;
    v3 = (int *)0x8e54;
    do {
      if (*v3 == v2) {
        memmove(v5 * 2 + -0x71ac,(char *)"le to skip track.\n",
                v5 * 2 + -0x71aa,(char *)"le to skip track.\n",(v5 + -4) * -2)
        ;
        *(int *)0x8e5a = 0x8000;
        break;
      }
      v5 = v5 + 1;
      v3 = v3 + 1;
    } while (v3 < (int *)0x8e5c);
    v1 = *(int *)&g_1048_c084;
    *(unsigned char *)(a1 + 0x7935) = 0;
    *(unsigned *)0x8e5c = *(unsigned *)0x8e5c | 1 << (*(unsigned char *)(v2 * 2 + -0x71f0) & 0x1f);
    v6 = 0;
  }
  MSClipStart(*(int *)&g_1048_bcd0);
  v1 = ConvColor(0);
  win_FillObjRect((char *)"mAnt Internal Error",v1);
  v2 = 0;
  v3 = (int *)0x8e54;
  do {
    if (*v3 != -0x8000) {
      drawHistGraph(*v3,0,v2);
    }
    v2 = v2 + 1;
    v3 = v3 + 1;
  } while (v3 < (int *)0x8e5c);
  MSClipEnd();
  clip_Off();
  return;
}

