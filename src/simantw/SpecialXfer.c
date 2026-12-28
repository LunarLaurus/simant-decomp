// 1:7eb6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SpecialXfer" is 494 bytes, declared 490
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=75 size=4 slots=15 regs_local=2 regs_eval=1 bytes=330 (patch 0005)
extern int __far ColonyUpdateFlag;
extern int __far CurYardPnt;
extern int __far WindPromptStrs;
extern int __far YMapPnt;
extern int __far mapTileRect;
extern int patchRgn;
static int g_1048_bcd8;
static int g_1048_1896;
static int g_1048_bf6a;
extern void __far EditMessage();
extern void __far MapToYard();
extern void __far MyReleaseCapture();
extern void __far MySetCapture();
extern void __far SetMapPlane();
extern void __far SetYardMode();
extern void __far XferPatch();
extern void __far myBeginSong();
extern void __far myBeginSound();
extern int __far win_GetEvent();
extern int __far win_IsWinInFront();
extern int __far win_IsWinOpen();
extern void __far win_ToTop();

void __far SpecialXfer(void)

{
  int v1;
  int v2;
  int v3;
  int v4;
  long __far *l18;
  unsigned char l14 [8];
  int lc;
  int la;
  int l4;
  
  *(unsigned char *)(CurYardPnt * 0x10 + *(int *)0x7a62 + 0xa4) = 0;
  v1 = win_IsWinInFront(0x1900);
  if (v1 == 0) {
    v1 = win_IsWinOpen(0x1900);
    if (v1 == 0) {
      MapToYard();
    }
    win_ToTop(0x1900);
  }
  MySetCapture(g_1048_bcd8);
  SetYardMode(2);
  *(int __far *)&ColonyUpdateFlag = 1;
  SetMapPlane(0);
  l18 = (long __far *)&WindPromptStrs;
  v3 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
  v1 = (int)*(long __far *)&WindPromptStrs;
  EditMessage(*(int *)(v1 + 0x50),*(int *)(v1 + 0x52),0xfffe,0xffff,1);
  l4 = 0;
  do {
    v1 = win_GetEvent(l14);
    if (v1 != 0) {
      v1 = win_IsWinInFront(0x1900);
      if (v1 == 0) {
        v1 = win_IsWinOpen(0x1900);
        if (v1 == 0) {
          MapToYard();
        }
        win_ToTop(0x1900);
      }
      v1 = ((la - *(int *)&g_1048_1896) - *(int *)0x8112) / 10;
      v2 = (((v1 * 10 - patchRgn) - mapTileRect) + lc) / 0x1c;
      if ((((v2 < 0) || (v1 < 0)) || (0xb < v2)) || (0xf < v1)) {
        myBeginSound(1,0,0x7e);
        v4 = (int)((unsigned long)*l18 >> 0x10);
        v1 = (int)*l18;
        v3 = *(int *)(v1 + 0x2a);
        v4 = *(int *)(v1 + 0x28);
      }
      else {
        if (*(char *)(v2 * 0x10 + v1 + 0xa4) != '\0') {
          myBeginSong(0x2afb,0x7e);
          v3 = g_1048_bf6a;
          YMapPnt = v2;
          *(int *)0x78a0 = v1;
          XferPatch();
          l4 = 1;
          goto LAB_1000_807c;
        }
        myBeginSound(1,0,0x7e);
        v4 = (int)((unsigned long)*l18 >> 0x10);
        v1 = (int)*l18;
        v3 = *(int *)(v1 + 0x4e);
        v4 = *(int *)(v1 + 0x4c);
      }
      EditMessage(v4,v3,0x78,0,1);
    }
LAB_1000_807c:
    if (l4 != 0) {
      MyReleaseCapture();
      EditMessage(0,0,0xfffe,0xffff,1);
      return;
    }
  } while( 1 );
}

