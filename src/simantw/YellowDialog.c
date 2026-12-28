// 1:8262 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_YellowDialog" is 566 bytes, declared 523
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=108 size=43 slots=14 regs_local=3 regs_eval=1 bytes=356 (patch 0005)
extern int __far WindPromptStrs;
extern int __far YellowEatPnt;
extern int displayType;
extern char grndTile[];
static int g_1048_bcda;
static int g_1048_2396;
extern int __far DialogAbortOrCont();
extern void __far DialogDone();
extern void __far DialogWaitInit();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far MyReleaseCapture();
extern int __far MySetCapture();
extern void __far UpdateAllWindows();
extern void __far font_SetFont();
extern void __far myBeginSound();
extern int __far myDelay();
extern int __far win_Close();
extern void __far win_DrawBitMap();
extern int __far win_Events();
extern void __far win_FlushEvents();
extern void __far win_GetObjRect();
extern int __far win_IsWinOpen();
extern void __far win_LockWin();
extern void __far win_Open();
extern void __far win_PrintfAtObj();
extern void __far win_SetObjBitmap();
extern void __far win_UnlockWin();

void __far YellowDialog(int *a1,int a2)

{
    int copy_a2 = a2;
  int v1;
  int v2;
  int v3;
  int le;
  int lc;
  int l6;
  int l4;
  
  if (*(int *)0x85f8 == 0) {
    return;
  }
  win_LockWin((char *)"p - yard");
  win_SetObjBitmap((char *)" - yard",a1);
  win_Open((char *)"p - yard");
  l6 = MySetCapture(g_1048_bcda);
  win_GetObjRect((char *)" - yard",&le);
  l4 = le;
  if (a1 == (int *)0x238c) {
LAB_1000_8321:
    if ((displayType & 1) != 0) {
      MSClipStart(g_1048_bcda);
      font_SetFont(4);
      v3 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
      v2 = (int)*(long __far *)&WindPromptStrs;
      win_PrintfAtObj((char *)"- yard",
                      *(int *)(copy_a2 * 4 + v2 + 0x5c),
                      *(int *)(copy_a2 * 4 + v2 + 0x5e));
      font_SetFont(0);
      MSClipEnd();
    }
    v3 = 300;
code_r0x10008375:
    myDelay(v3,0);
  }
  else {
    if (a1 == (int *)0x238d) {
      MSClipStart(g_1048_bcda);
      font_SetFont(4);
      v3 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
      v2 = (int)*(long __far *)&WindPromptStrs;
      win_PrintfAtObj((char *)"- yard",
                      *(int *)(copy_a2 * 4 + v2 + 0x5c),
                      *(int *)(copy_a2 * 4 + v2 + 0x5e));
      font_SetFont(0);
      MSClipEnd();
      goto LAB_1000_8321;
    }
    if (a1 == (int *)&g_1048_2396) {
      myBeginSound(0x2a,0,0x7e);
      myDelay(0x2d,0);
      v2 = win_IsWinOpen((char *)"p - yard");
      if (v2 != 0) {
        MSClipStart(g_1048_bcda);
        ((char *)grndTile)[1] = ((char *)grndTile)[1] & 0x7f;
        win_DrawBitMap(YellowEatPnt + l4,lc + *(int *)0x896e,0x2397);
        MSClipEnd();
      }
      myBeginSound(0x2d,0,0x7e);
      v3 = 0x2d;
      goto code_r0x10008375;
    }
  }
  v1 = win_Events();
  v2 = l6;
  if (v1 == 0) {
    DialogWaitInit(3);
    v2 = l6;
    do {
      v1 = DialogAbortOrCont();
      if (v1 != 0) break;
      v1 = win_Events();
    } while (v1 == 0);
    DialogDone();
  }
  win_FlushEvents();
  v3 = 0x1030;
  win_UnlockWin((char *)"p - yard");
  if (v2 != 0) {
    v3 = 0x1030;
    v1 = ISWINDOWVISIBLE(0x1030,v2);
    if (v1 != 0) {
      MySetCapture(v2);
      goto LAB_1000_8459;
    }
  }
  MyReleaseCapture(v3);
LAB_1000_8459:
  win_Close((char *)"p - yard");
  UpdateAllWindows();
  return;
}

