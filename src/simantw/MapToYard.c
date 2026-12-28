// 1:9918 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MapToYard" is 568 bytes, declared 529
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=117 size=39 slots=0 regs_local=6 regs_eval=0 bytes=302 (patch 0005)
extern int __far LayDownQueenMode;
extern int __far MapMode;
extern char __far * __far * __far MwinTitle;
extern int YardMode;
static int g_1048_bcd8;
static int g_1048_bca8;
static int g_1048_bcec;
extern void __far DrawYard(void);
extern void SetMapPlane(int plane);
extern void __far clip_Pop(void);
extern void __far clip_Push(void);
extern void __far clip_SetWin();
extern void __far win_DrawTitle(int id);
extern int __far win_IsWinOpen(int win);
extern void __far win_MakeObjSelected(int id);
extern void __far win_Open(int window);
extern void __far win_SetGroupSelectedObj(int id, char group, int selected);
extern void __cdecl __far win_SetObjFormatStr(int obj, ...);
extern void __far win_Swap();

void __far MapToYard(void)

{
  int v1;
  int v2;
  
  if ((g_1048_bcd8 != 0) || (g_1048_bca8 == 0)) {
    win_Open(0x1900);
    v2 = (int)((unsigned long)*(long __far *)&MwinTitle >> 0x10);
    v1 = (int)*(long __far *)&MwinTitle;
    win_SetObjFormatStr(0x101,*(int *)(MapMode * 4 + v1),
                        *(int *)(MapMode * 4 + v1 + 2));
    v2 = (int)((unsigned long)*(long __far *)&MwinTitle >> 0x10);
    v1 = (int)*(long __far *)&MwinTitle;
    win_SetObjFormatStr(0x1901,*(int *)(YardMode * 4 + v1 + 0x24),
                        *(int *)(YardMode * 4 + v1 + 0x26));
    v1 = win_IsWinOpen(0x100);
    if (v1 == 0) {
      v1 = win_IsWinOpen(0x1900);
      if (v1 == 0) {
        return;
      }
      clip_Push();
      clip_SetWin(0x1900);
      v2 = 0x1901;
    }
    else {
      clip_Push();
      clip_SetWin(0x100);
      v2 = 0x101;
    }
    win_DrawTitle(v2);
    clip_Pop();
    return;
  }
  SetMapPlane(0);
  win_Swap(0x100,0x1900);
  v2 = (int)((unsigned long)*(long __far *)&MwinTitle >> 0x10);
  v1 = (int)*(long __far *)&MwinTitle;
  win_SetObjFormatStr(0x101,*(int *)(MapMode * 4 + v1),
                      *(int *)(MapMode * 4 + v1 + 2));
  v2 = (int)((unsigned long)*(long __far *)&MwinTitle >> 0x10);
  v1 = (int)*(long __far *)&MwinTitle;
  win_SetObjFormatStr(0x1901,*(int *)(YardMode * 4 + v1 + 0x24),
                      *(int *)(YardMode * 4 + v1 + 0x26));
  v1 = win_IsWinOpen(0x100);
  if (v1 == 0) {
    v1 = win_IsWinOpen(0x1900);
    if (v1 == 0) goto LAB_1000_99e3;
    clip_Push();
    clip_SetWin(0x1900);
    v2 = 0x1901;
  }
  else {
    clip_Push();
    clip_SetWin(0x100);
    v2 = 0x101;
  }
  win_DrawTitle(v2);
  clip_Pop();
LAB_1000_99e3:
  v1 = win_IsWinOpen((char *)"ver window handle is NULL.\n\r");
  if (v1 != 0) {
    win_Swap((char *)"ver window handle is NULL.\n\r",
             (char *)"Insane");
    clip_Push();
    if (g_1048_bcec == 0) {
      v1 = win_IsWinOpen(0x1900);
      if (v1 != 0) {
        clip_SetWin(0x1900);
      }
      win_MakeObjSelected(*(int *)((unsigned)(LayDownQueenMode == 0) * 2 + 0x1506));
    }
    else {
      win_SetGroupSelectedObj
                ((char *)"Insane",3,
                 *(int *)((unsigned)(LayDownQueenMode == 0) * 2 + 0x1502));
    }
    clip_Pop();
    UPDATEWINDOW((char *)"lu %#lx\n",g_1048_bcec);
  }
  DrawYard();
  return;
}

