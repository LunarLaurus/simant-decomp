// 1:2224 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_UpdateWindows" is 542 bytes, declared 540
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=118 size=2 slots=9 regs_local=0 regs_eval=2 bytes=330 (patch 0005)
#include "winapi.h"
extern int __far GameSpeed;
extern int __far UDMapFlip;
extern int __far UDcntr;
extern int YardMode;
extern char __far * __far editMessage;
extern char __far * __far mapMessage;
extern long __far mapMessageRemoveTime;
static int g_1048_02ea;
static int g_1048_02ec;
static int g_1048_bcea;
static int g_1048_be82;
static int g_1048_19a4;
static int g_1048_19a0;
static int g_1048_1448;
static int g_1048_be84;
extern int __far ConvColor(int color);
extern void __far DrawMap(void);
extern void __far DrawMapData(void);
extern void __far DrawYardData(void);
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern long __far TickCount(void);
extern void __far UpdateEdit(void);
extern void __far UpdateYard(void);
extern void __far UpdateYardMessage(void);
extern int __far WaitedEnough();
extern void __far font_SetFont(int which);
extern void __far win_FillObjRect(int obj, int pattern);
extern int __far win_IsWinInFront(int win);
extern int __far win_IsWinOpen(int win);
extern void __far __cdecl win_PrintfAtObj(int obj, char __far *format, ...);

void __far UpdateWindows(void)

{
  long lRet1;
  int v1;
  unsigned v2;
  int v3;
  unsigned char __far *la;
  int __far *l6;
  
  l6 = (int __far *)&GameSpeed;
  if ((((GameSpeed != 0) && (GameSpeed != 1)) &&
      ((GameSpeed != 2 || ((*(unsigned char __far *)&UDcntr & 1) != 0)))) &&
     ((*l6 != 3 || ((*(unsigned char __far *)&UDcntr & 3) != 0)))) goto LAB_1000_242d;
  v1 = win_IsWinOpen(0x100);
  if (v1 == 0) {
    DrawMapData();
  }
  else {
    la = (unsigned char __far *)&UDMapFlip;
    if (((UDMapFlip < 0) || (v1 = win_IsWinInFront(0x100), v1 != 0)) || (*l6 == 3))
    {
      DrawMap();
      la[0] = 0;
      la[1] = 0;
    }
    else {
      if ((*la & 1) == 1) {
        DrawMap();
      }
      else {
        DrawMapData();
      }
      *la = *la ^ 1;
    }
  }
  v1 = win_IsWinOpen(0x1900);
  if (v1 != 0) {
    v1 = WaitedEnough(0x2e6,(char *)".\n",0x48);
    if ((v1 == 0) && (1 < YardMode)) {
      DrawYardData();
      if (1 < YardMode) {
        UpdateYardMessage();
      }
    }
    else {
      v1 = win_IsWinInFront(0x1900);
      if ((v1 == 0) && (((unsigned char)g_1048_02ea & 1) != 1)) {
        DrawYardData();
        g_1048_02ea = g_1048_02ea ^ 1;
      }
      else {
        UpdateYard();
        g_1048_02ea = 0;
      }
    }
  }
  v1 = win_IsWinOpen(0);
  if (v1 != 0) {
    v1 = win_IsWinInFront(0);
    if ((v1 == 0) && (((unsigned char)g_1048_02ec & 1) != 1)) {
      g_1048_02ec = g_1048_02ec ^ 1;
    }
    else {
      UpdateEdit();
      g_1048_02ec = 0;
    }
  }
  v1 = win_IsWinOpen((char *)"ver window handle is NULL.\n\r");
  if (v1 == 0) goto LAB_1000_242d;
  MSClipStart(g_1048_bcea);
  lRet1 = TickCount();
  v2 = (int)lRet1;
  v3 = g_1048_be82;
  if (((int)(lRet1 >> 16) < *(int *)&g_1048_19a4) ||
     (((int)(lRet1 >> 16) <= *(int *)&g_1048_19a4 && (v2 <= *(unsigned *)&mapMessageRemoveTime)))) {
    if (*(int *)&g_1048_19a0 == 0 && mapMessage == 0) goto LAB_1000_2412;
    font_SetFont(2);
    win_PrintfAtObj((char *)"ient ERROR: Client window handle is NULL.\n\r",
                    *(int *)&mapMessage,*(int *)&g_1048_19a0);
    font_SetFont(0);
  }
  else {
    *(int *)&g_1048_1448 = 0;
    *(int *)&editMessage = 0;
    v3 = g_1048_be84;
    *(int *)&g_1048_19a0 = 0;
    *(int *)&mapMessage = 0;
LAB_1000_2412:
    v3 = ConvColor(0xc);
    win_FillObjRect((char *)"ient ERROR: Client window handle is NULL.\n\r",v3);
  }
  MSClipEnd();
LAB_1000_242d:
  *(unsigned __far *)&UDcntr = (unsigned char)(*(char __far *)&UDcntr + 1) & 0x3f;
  return;
}

