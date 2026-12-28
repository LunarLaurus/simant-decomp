// 1:62bc OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PictureDialog" is 524 bytes, declared 535
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=100 size=11 slots=48 regs_local=7 regs_eval=5 bytes=377 (patch 0005)
#include "winapi.h"
extern int rootWnd;
static int g_1048_caba;
static int g_1048_cab8;
static int g_1048_cab4;
static int g_1048_cab6;
static int g_1048_bce2;
extern int __far DialogAbortOrCont();
extern void __far DialogDone();
extern void __far DialogWaitInit();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far MyReleaseCapture();
extern int __far MySetCapture();
extern void __far UpdateAllWindows();
extern int __far font_FontHeight();
extern void __far font_SetFont();
extern int __far font_StringWidth();
extern void __far gr_BitMapSize();
extern void __far win_Close();
extern void __far win_DrawWindow();
extern void __far win_FlushEvents();
extern int __far win_GetEvent();
extern void __far win_GetObjRect();
extern int __far win_IsWinInFront();
extern void __far win_LockWin();
extern void __far win_MakeObjSelectable();
extern void __far win_Open();
extern void __far win_UnlockWin();

void __far PictureDialog(int *a1,int a2,int a3,int a4)

{
  int v1;
  int v2;
  int *v3;
  char *v4;
  int v5;
  unsigned char l32 [12];
  int l26;
  int l22;
  int l20;
  int l1e;
  int l1c;
  unsigned char l1a [4];
  int l16;
  int l14;
  unsigned char l12 [2];
  int l10;
  int le;
  int la;
  int l8;
  int l6;
  int l4;
  
  font_SetFont(4);
  l4 = font_FontHeight();
  if (a4 == 0) {
    la = 0;
  }
  else {
    gr_BitMapSize(l12);
    la = l10 + 2;
  }
  le = l4 * a3 + la + 8;
  l6 = 0x32;
  l8 = 0;
  if (0 < a3) {
    la = a2;
    l4 = a3;
    v3 = a1;
    do {
      v1 = font_StringWidth(*v3,v3[1]);
      if (l6 < v1) {
        l6 = v1;
      }
      v3 = v3 + 2;
      l4 = l4 + -1;
    } while (l4 != 0);
  }
  g_1048_caba = a4;
  g_1048_cab8 = a3;
  g_1048_cab4 = a1;
  g_1048_cab6 = a2;
  v5 = *(int *)&rootWnd;
  GetClientRect((char *)"Tempo: %lu %#lx\n",l1a);
  l22 = -((l6 + 8) - l16) >> 1;
  l1e = l22 + l6 + 8;
  l20 = l14 - le >> 1;
  l1c = l20 + le;
  win_LockWin(0x1e00,v5);
  win_Open(0x1e00,l22,l20,l1e,l1c);
  l4 = MySetCapture(g_1048_bce2);
  win_UnlockWin(0x1e00);
  win_GetObjRect(0x1e00,&l22);
  DialogWaitInit(0xf);
  win_MakeObjSelectable((char *)"s Buffer");
  v4 = (char *)0x1030;
  win_FlushEvents();
  v2 = DialogAbortOrCont();
  v1 = l4;
  while (v2 == 0) {
    v4 = (char *)0x1030;
    v2 = win_GetEvent(l32);
    if ((v2 != 0) && (l26 != 0x1e00)) break;
    if (l26 == 0x1e00) {
      l26 = 0;
      MESSAGEBEEP(0x1030,0);
    }
    v4 = (char *)0x1030;
    v2 = win_IsWinInFront(0x1e00);
    if (v2 == 0) {
      BRINGWINDOWTOTOP(0x1030,g_1048_bce2);
      MSClipStart(g_1048_bce2);
      win_DrawWindow(0x1e00);
      MSClipEnd();
      v4 = (char *)"Tempo: %lu %#lx\n";
      MySetCapture(g_1048_bce2);
    }
    v2 = DialogAbortOrCont();
  }
  DialogDone();
  if ((v1 == 0) || (v2 = ISWINDOWVISIBLE(v4,v1), v2 == 0)) {
    MyReleaseCapture();
  }
  else {
    MySetCapture(v1);
  }
  win_Close(0x1e00);
  UpdateAllWindows();
  font_SetFont(0);
  return;
}

