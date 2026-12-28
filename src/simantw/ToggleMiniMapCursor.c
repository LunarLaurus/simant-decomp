// 3:e91e OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ToggleMiniMapCursor" is 196 bytes, declared 203
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=22 size=7 slots=0 regs_local=0 regs_eval=0 bytes=118 (patch 0005)
extern int __far MapPnt;
extern int editHeight;
extern int editWidth;
extern int __far miniJust;
extern int __far miniMapCursorRect;
extern int __far miniMapRect;
extern int __far miniXSize;
extern int __far miniYSize;
extern int mmapCursorState;
static int g_1048_c234;
static int g_1048_bcce;
extern void __far GRectInvOutline();
extern void __far MSClipEnd();
extern void __far MSClipStart();

void __far ToggleMiniMapCursor(void)

{
  int v1;
  int v2;
  int v3;
  
  v2 = g_1048_c234;
  if (mmapCursorState != 0) {
    MSClipStart(g_1048_bcce);
    GRectInvOutline(0x78e0,(char *)"ip track.\n",1);
    MSClipEnd();
    mmapCursorState = 0;
    return;
  }
  v1 = miniYSize;
  v3 = v1 * *(int *)0x7d30 + *(int *)0x7ef8;
  *(int *)0x78e2 = v3;
  *(int *)0x78e6 = v3 + v1 * editHeight;
  v2 = g_1048_c234;
  v1 = miniXSize;
  v3 = v1 * MapPnt + miniJust + miniMapRect;
  miniMapCursorRect = v3;
  *(int *)0x78e4 = v3 + v1 * editWidth;
  MSClipStart(g_1048_bcce);
  GRectInvOutline(0x78e0,(char *)"ip track.\n",1);
  MSClipEnd();
  mmapCursorState = 1;
  return;
}

