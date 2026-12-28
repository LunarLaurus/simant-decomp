// 3:cd3e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawMap" is 212 bytes, declared 264
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=60 size=52 slots=16 regs_local=0 regs_eval=8 bytes=106 (patch 0005)
#include "winapi.h"
extern int __far mapCursorRect;
static int g_1048_bca8;
extern void __far DrawMapData();
extern void __far clip_Off();
extern void __far clip_SetWin();
extern int __far win_IsWinOpen();

void __far DrawMap(void)

{
  int v1;
  long la;
  int l8;
  int l6;
  int l4;
  
  v1 = win_IsWinOpen(0x100);
  if (v1 != 0) {
    clip_SetWin(0x100);
    FUN_1010_d7a0();
    la = mapCursorRect + 2;
    l8 = *(int *)0x72b0;
    l6 = *(int *)0x72b2 + -2;
    l4 = l8 + 2;
    INVALIDATERECT(0x1030,0,&la,g_1048_bca8);
    la = mapCursorRect + 2;
    l4 = *(int *)0x72b4;
    l8 = l4 + -2;
    l6 = *(int *)0x72b2 + -2;
    INVALIDATERECT((char *)")(%#x)\n",0,&la,
                   g_1048_bca8);
    l8 = *(int *)0x72b0;
    la = mapCursorRect;
    l6 = la + 2;
    l4 = *(int *)0x72b4;
    INVALIDATERECT((char *)")(%#x)\n",0,&la,
                   g_1048_bca8);
    l6 = *(int *)0x72b2;
    la = l6 + -2;
    l8 = *(int *)0x72b0;
    l4 = *(int *)0x72b4;
    INVALIDATERECT((char *)")(%#x)\n",0,&la,
                   g_1048_bca8);
    UpdateWindow((char *)")(%#x)\n",g_1048_bca8);
    DrawMapData();
    clip_Off();
  }
  return;
}

