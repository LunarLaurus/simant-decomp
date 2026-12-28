// 1:cf3a OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_AboutDialog" is 1210 bytes, declared 1192
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=353 size=18 slots=148 regs_local=21 regs_eval=12 bytes=898 (patch 0005)
#include "winapi.h"
struct point {
    int x, y;
};
struct rect { int left, top, right, bottom; };
extern int __far GamePaused;
extern int _backColor;
extern int __far activeAppFlag;
extern HANDLE clipDC;
extern struct point __far lastStrPos;
static int g_1048_bce4;
extern int __far DialogAbortOrCont(void);
extern void __far DialogClearWait(void);
extern void __far DialogClearWaitInit(void);
extern void __far DialogDone(void);
extern void __far GBoxFill(int a1,int a2,int a3,int a4,unsigned char a5);
extern void __far GBoxMove(int left, int top, int right, int bottom, int x, int y);
extern char __far * __far * __far LoadStringAnt(int id);
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern void __far MyReleaseCapture(void);
extern HWND __far MySetCapture(HWND wnd);
extern int SetPause(int a1);
extern long __far TickCount(void);
extern int __far WaitedEnough();
extern void __far clip_Off(void);
extern void __far clip_ToRect();
extern void __far db_PurgeObject(int id, int type);
extern int __far font_FontHeight(void);
extern void __far font_SetFont(int which);
extern void __far free();
extern void __far gr_JustifyStrInRect();
extern void __far win_Close(int obj);
extern void __far win_DrawObjectNum(int obj);
extern int __far win_Events(void);
extern void __far win_FlushEvents(void);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far win_Open();
extern void __far win_SetColorFromObjNum(int num);

int __far AboutDialog(void)

{
  long lRet1;
  long lRet2;
  long lRet3;
  long lRet4;
  int *v1;
  int v2;
  int v3;
  int v4;
  int in_DX;
  int extraout_DX_00;
  int *v5;
  int *v6;
  int v7;
  int v8;
  char *v9;
  int v10;
  int v11;
  int v12;
  int l2e;
  int l2c;
  int l2a;
  int l28;
  int l26;
  int l24;
  int l22;
  int l20;
  int l1e;
  int *l1c;
  int l1a;
  int l18;
  int l16;
  int l14;
  int l12;
  int l10;
  unsigned le;
  int lc;
  int la;
  int __far *l8;
  int l4;
  
  lc = 0;
  le = 0;
  l1e = *(int __far *)&GamePaused;
  SetPause(1);
  win_Open(0x1f00);
  MySetCapture(g_1048_bce4);
  v8 = 0;
  lRet1 = LoadStringAnt(0x6a4);
  l1c = (int *)(int)lRet1;
  v5 = l1c;
  v9 = (char *)".\n";
  if (l1c[1] != 0 || *l1c != 0) {
    do {
      v8 = v8 + 1;
      v6 = v5 + 2;
      v1 = v5 + 3;
      v5 = v6;
      v9 = 0;
    } while (*v1 != 0 || *v6 != 0);
  }
  l1a = (int)(lRet1 >> 16);
  DialogClearWaitInit();
  do {
    lRet2 = TickCount();
    l18 = (int)lRet2;
    l16 = (int)(lRet2 >> 16);
    DialogClearWait();
    l14 = v8;
    do {
      v2 = WaitedEnough(&l18);
      if (v2 != 0) goto LAB_1000_cffa;
      v2 = DialogAbortOrCont();
    } while ((v2 == 0) && (v2 = win_Events(), v2 == 0));
    if ((0 < lc) || ((-1 < lc && (1 < le)))) {
code_r0x1000d39f:
      DialogDone();
      free(l1c,l1a);
      db_PurgeObject(0x6a4,4);
      win_FlushEvents();
      MyReleaseCapture();
      win_Close(0x1f00);
      SetPause(l1e);
      return;
    }
    win_FlushEvents();
LAB_1000_cffa:
    v10 = 0xfffe < le;
    le = le + 1;
    lc = lc + (unsigned)v10;
    win_GetObjRect((char *)"ion.\n",&l26);
    MSClipStart(*(int *)&g_1048_bce4);
    win_DrawObjectNum((char *)"tion.\n");
    clip_ToRect(&l26);
    v11 = l26;
    v3 = CreateRectRgn((char *)"lu %#lx\n",l20,l22,l24);
    v12 = *(int *)&clipDC;
    SELECTCLIPRGN((char *)")(%#x)\n",v3);
    lRet3 = DeleteObject((char *)")(%#x)\n",v3,v12,v11);
    in_DX = (int)(lRet3 >> 16);
    MSClipEnd();
    win_SetColorFromObjNum((char *)"ion.\n");
    l12 = 0;
    l10 = 0;
    l8 = (int *)((unsigned long)l8 & 0xffff0000);
    if (0 < v8) {
      v8 = 0;
      do {
        if (activeAppFlag == 0) break;
        lRet4 = TickCount();
        l18 = (int)lRet4;
        l16 = (int)(lRet4 >> 16);
        DialogClearWait();
        l10 = v8;
        do {
          v8 = WaitedEnough(&l18);
          if (v8 != 0) goto LAB_1000_d0f0;
          v8 = DialogAbortOrCont();
        } while ((v8 == 0) && (v8 = win_Events(), v8 == 0));
        if ((0 < lc) || ((-1 < lc && (3 < le)))) goto code_r0x1000d39f;
        win_FlushEvents();
LAB_1000_d0f0:
        v10 = 0xfffe < le;
        le = le + 1;
        lc = lc + (unsigned)v10;
        font_SetFont(4);
        v2 = font_FontHeight();
        MSClipStart(*(int *)&g_1048_bce4);
        win_GetObjRect((char *)"ion.\n",&l26);
        v11 = l26;
        v3 = CreateRectRgn(0x1030,l20,l22,l24);
        l8 = (int __far *)((long)(v3) << 16 | (unsigned)((int *)l8));
        v12 = *(int *)&clipDC;
        SELECTCLIPRGN((char *)")(%#x)\n",v3);
        DeleteObject((char *)")(%#x)\n",((int *)&l8)[1],
                     v12,v11);
        in_DX = extraout_DX_00;
        win_SetColorFromObjNum((char *)"ion.\n");
        v7 = l24 - l10;
        l4 = l12;
        v8 = v2;
        if ((int *)l8 == (int *)0x0) {
          if (v7 < l20) {
            l8 = (int __far *)((long)(l1a) << 16 | (unsigned)(l1c + l12 * 2));
            in_DX = l1a;
            la = v2;
            do {
              if ((l4 < l14) && (**(char **)l8 != '\0')) {
                l28 = v2 + v7;
                l2e = l26;
                l2a = l22;
                l2c = v7;
                gr_JustifyStrInRect(&l2e);
                v12 = *(int *)&_backColor;
                v11 = *(int __far *)&lastStrPos;
              }
              else {
                v12 = *(int *)&_backColor;
                v11 = l26;
              }
              GBoxFill(v11,v7,l22,v7 + v2,v12);
              l8 = l8 + 2;
              l4 = l4 + 1;
              v7 = v7 + v2;
              v8 = la;
            } while (v7 < l20);
          }
        }
        else {
          GBoxMove(l26,l24 + 1,l22,l20,l26,l24);
          v7 = v7 + (l20 - l24);
          v4 = (l20 - l24) + v2 + -1;
          in_DX = v4 % v2;
          l4 = l4 + v4 / v2;
          if ((l4 < l14) && (**(char **)(l1c + l4 * 2) != '\0')) {
            l28 = v2 + v7;
            l2e = l26;
            l2a = l22;
            l2c = v7;
            gr_JustifyStrInRect(&l2e);
            v12 = *(int *)&_backColor;
            v11 = *(int __far *)&lastStrPos;
          }
          else {
            v12 = *(int *)&_backColor;
            v11 = l26;
          }
          GBoxFill(v11,v7,l22,v7 + v2,v12);
          if ((l4 + -1 < l14) && (**(char **)(l1c + l4 * 2 + -2) != '\0')) {
            v4 = v7 - v2;
            l28 = v4 + v2;
            l2e = l26;
            l2a = l22;
            l2c = v4;
            gr_JustifyStrInRect(&l2e);
            GBoxFill(*(int __far *)&lastStrPos,v4,l22,v7,*(int *)&_backColor);
          }
        }
        la = v8;
        MSClipEnd();
        l10 = l10 + 1;
        v8 = l10;
        if (l10 == la) {
          l12 = l12 + 1;
          v8 = 0;
        }
        font_SetFont(0);
        l8 = (int __far *)((long)(((int *)&l8)[1]) << 16 | (unsigned)((int *)0x1));
      } while (l12 < l14);
    }
    clip_Off();
    MSClipStart(*(int *)&g_1048_bce4);
    win_DrawObjectNum((char *)"ion.\n");
    MSClipEnd();
    v8 = l14;
  } while( 1 );
}

