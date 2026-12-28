// 1:bd08 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcCasteEvent" is 1050 bytes, declared 881
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=279 size=169 slots=47 regs_local=13 regs_eval=15 bytes=684 (patch 0005)
#include "winapi.h"
struct rect { int left, top, right, bottom; };
extern int __far CasteAuto;
extern int __far IdealCaste;
extern int __far casteLevels;
extern int casteSet;
extern int __far casteSetLevels;
static int g_1048_c13e;
static int __far g_1040_9b66;
static int __far g_1040_9b68;
static int g_1048_bccc;
static int g_1048_c140;
static int g_1048_15b4;
extern void __far BoundPointToTri();
extern void __far DoWinHelp(unsigned context);
extern void __far DrawControlLevels(int object, int first, int value);
extern void __far GetMousePos();
extern void __far GetTriLatDist(unsigned *a1, int a2, int a3, int a4, int *a5, int a6);
extern void __far MSClipEnd(void);
extern void __far MSClipStart(HWND wnd);
extern int __far StillDown();
extern void __far UpdateCasteWindow(void);
extern int __far _aFldiv();
extern int __far _aFuldiv();
extern void __far clip_Off(void);
extern void __far clip_SetWin();
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far win_MakeGroupInvisible(int id, char group);
extern void __far win_MakeGroupVisible(int id, char group);
extern void __far win_SetGroupSelectedObj(int id, char group, int selected);

void __far ProcCasteEvent(long a1)

{
  int *v1;
  int *v2;
  int *v3;
  int v4;
  int v5;
  int v6;
  int *v7;
  int v8;
  int v9;
  int v10;
  long v11;
  unsigned l1a;
  int l18;
  int l16;
  int l14;
  int l12;
  int l10;
  int le;
  unsigned lc;
  int la;
  int l8;
  int l6;
  int l4;
  
  clip_SetWin(0x1300);
  v8 = (int)((unsigned long)a1 >> 0x10);
  v6 = (int)a1;
  switch(*(int *)(v6 + 0xc)) {
  case 0x1303:
    DoWinHelp((char *)"ay Sound(success)\n");
    break;
  case 0x1304:
    if (CasteAuto == 0) {
      *(int __far *)&CasteAuto = 1;
      win_MakeGroupInvisible(0x1300,4);
    }
    break;
  case 0x1306:
  case 0x1307:
  case 0x1308:
    win_SetGroupSelectedObj(0x1300,3,0x1305);
    v4 = g_1048_c13e;
    v5 = casteSet * 6;
    *(int __far *)((char __far *)&casteSetLevels + v5) = casteLevels;
    *(unsigned *)(v5 + -0x79c4) = g_1040_9b66;
    *(int *)(v5 + -0x79c2) = g_1040_9b68;
    casteSet = *(int *)(v6 + 0xc) + -0x1306;
    v6 = casteSet * 6;
    casteLevels = *(int __far *)((char __far *)&casteSetLevels + v6);
    g_1040_9b66 = *(unsigned *)(v6 + -0x79c4);
    g_1040_9b68 = *(int *)(v6 + -0x79c2);
    UpdateCasteWindow();
  case 0x1305:
    if (CasteAuto != 0) {
      *(int __far *)&CasteAuto = 0;
      win_MakeGroupVisible(0x1300,4);
    }
    break;
  case 0x130d:
    win_GetObjRect((char *)"lay Sound(success)\n",&l1a);
    l4 = l14;
    le = l16;
    lc = l1a;
    l6 = (int)(l16 + l1a) / 2;
    l8 = *(int *)(v6 + 8);
    v5 = *(int *)(v6 + 10);
    if ((v5 < l14) && (l18 <= v5)) {
      v11 = _aFldiv((long)(int)(l1a - l6) * (long)(v5 - l14),
                       l14 - l18,l14 - l18 >> 0xf);
      if (((long)l8 < v11 + (int)lc) ||
         (v11 = _aFldiv((long)(l6 - le) * (long)(v5 - l18),l18 - l4,
                           l18 - l4 >> 0xf), v11 + l6 < (long)l8)) {
        v5 = 0;
        la = v5;
      }
      else {
        v5 = 1;
        la = v5;
      }
    }
    else {
      v5 = 0;
    }
    if (v5 != 0) {
      if (CasteAuto != 0) {
        *(int __far *)&CasteAuto = 0;
        win_SetGroupSelectedObj(0x1300,3,0x1305);
        win_MakeGroupVisible(0x1300,4);
      }
      l12 = -1;
      clip_SetWin(0x1300);
      do {
        v3 = (int *)(v6 + 8);
        v7 = &l12;
        v5 = 2;
        v9 = 1;
        do {
          if (v5 == 0) break;
          v5 = v5 + -1;
          v2 = v3;
          v3 = v3 + 1;
          v1 = v7;
          v7 = v7 + 1;
          v9 = *v1 == *v2;
        } while (v9);
        v10 = 0;
        if (v9) {
          v10 = v5 == 0;
          do {
            if (v5 == 0) break;
            v5 = v5 + -1;
            v2 = v3;
            v3 = (int *)((int)v3 + 1);
            v1 = v7;
            v7 = (int *)((int)v7 + 1);
            v10 = (char)*v1 == (char)*v2;
          } while (v10);
        }
        if (!v10) {
          l12 = *(int *)(v6 + 8);
          l10 = *(int *)(v6 + 10);
          BoundPointToTri(v6 + 8,v8,&l1a);
          GetTriLatDist(0x9b64,(char *)"ip track.\n",0xa090,
                        (char *)"ip track.\n",v6 + 8,v8);
          UpdateCasteWindow();
        }
        GetMousePos(v6 + 8,v8);
        v4 = g_1048_bccc;
        SCREENTOCLIENT((char *)"Tempo: %lu %#lx\n",v6 + 8,v8);
        v5 = StillDown(v4);
        v4 = g_1048_c13e;
      } while (v5 != 0);
      v6 = casteSet * 6;
      *(int __far *)((char __far *)&casteSetLevels + v6) = casteLevels;
      *(unsigned *)(v6 + -0x79c4) = g_1040_9b66;
      *(int *)(v6 + -0x79c2) = g_1040_9b68;
      v8 = _aFuldiv((unsigned long)g_1040_9b66 * 100 + 0x3fff,0xffff,0);
      *(int __far *)&IdealCaste = v8;
      v8 = _aFuldiv((unsigned long)*(unsigned *)0x9b68 * 100 + 0x3fff,0xffff,0);
      *(int *)0x8624 = v8;
      v4 = _aFuldiv((unsigned long)*(unsigned __far *)&casteLevels * 0x32 + 0x3fff,0xffff,0);
      v8 = g_1048_c140;
      *(int *)0x8626 = v4;
      *(int *)0x8628 = v4;
    }
    break;
  case 0x130f:
  case 0x1310:
  case 0x1311:
    g_1048_15b4 = g_1048_15b4 ^ 1;
    MSClipStart(g_1048_bccc);
    DrawControlLevels(0x1300,0,g_1048_15b4);
    MSClipEnd();
  }
  clip_Off();
  return;
}

