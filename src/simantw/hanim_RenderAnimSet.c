// 2:6f3c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_hanim_RenderAnimSet" is 1150 bytes, declared 1187
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=416 size=37 slots=98 regs_local=29 regs_eval=15 bytes=1010 (patch 0005)
#include "winapi.h"
#include "window.h"
extern char displayType;
extern HWND win_hwnd[];
extern int __far yardBalloonPtr;
extern void __far ConvertMaskBitmap2();
extern void __far CopyMaskBitmap2();
extern void __far CopyMonoMaskBitmap();
extern void __far DrawBitMapToBuffer();
extern void __far gr_GetFromBuf(int a1, int a2, int a3, int a4, int a5, int a6, int *a7, int a8, int a9, int a10);
extern int __far gr_PutToBuf();
extern void hanim_ActuallyRemoveAnimObjects(HANDLE handle);
extern int __far mem_Alloc();
extern void __far mem_Free(HANDLE mem);
extern void __far * __far mem_Lock(HANDLE mem);
extern DWORD __far mem_Size(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

void __far
hanim_RenderAnimSet(int a1,int a2,int a3,int a4,int a5,
                   int a6,int a7,int a8)

{
  long lRet1;
  long lRet2;
  long lRet3;
  long lRet4;
  long lRet5;
  long lRet6;
  long lRet7;
  int *v1;
  int v2;
  int *v3;
  int v4;
  unsigned v5;
  char *v6;
  char v7;
  int *in_DX;
  int *extraout_DX;
  int *extraout_DX_00;
  int v8;
  int *v9;
  char *v10;
  char *v11;
  int l1e;
  int l1c;
  int l1a;
  int l18;
  int *l16;
  int *piStack_14;
  int l12;
  int *l10;
  char *le;
  int *lc;
  int *la;
  int *piStack_8;
  int *l6;
  int *l4;
  
  v10 = (char *)"";
  ProfStart();
  if ((displayType & 1) != 0) {
    v2 = mem_Alloc((char *)" As",0,1,0xae6,
                      (char *)".\n");
    mem_Free(v2);
  }
  lRet1 = mem_Lock(a1);
  v3 = (int *)(int)lRet1;
  piStack_8 = (int)(lRet1 >> 16);
  lRet2 = mem_Lock(v3[1]);
  v4 = (int)lRet2;
  l4 = (int *)0x0;
  if (0 < *v3) {
    v8 = 0;
    lc = (int)(lRet2 >> 16);
    la = v3;
    do {
      lRet3 = mem_Lock(*(int *)(v4 + 0x22));
      v2 = (int)lRet3;
      *(int *)(v4 + 0x28) = v2;
      *(int *)(v4 + 0x2a) = (int)(int)(lRet3 >> 16);
      lRet4 = mem_Size(*(int *)(v4 + 0x22));
      v5 = (int)lRet4;
      if (((int)(lRet4 >> 16) == (int *)0x0) && (v5 < (unsigned)(*(int *)(v4 + 0x1e) * 3))) {
        Punt(0x9a7,(char *)".\n");
      }
      v4 = v4 + 0x2c;
      v8 = v8 + 1;
      v3 = la;
    } while (v8 < *(int *)((long)(piStack_8) << 16 | (unsigned)(la)));
  }
  v1 = piStack_8;
  mem_Unlock(v3[1]);
  *(long *)&l16 = (int __far *)((long)(v1) << 16 | (unsigned)(v3));
  v9 = (int *)*v3;
  lRet5 = mem_Lock(v3[1]);
  v6 = (char *)(int)lRet5;
  l12 = 0;
  v7 = (char)((unsigned)a2 >> 8);
  le = v6;
  lc = (int)(lRet5 >> 16);
  if (0 < (int)v9) {
    v11 = v10;
    l10 = v9;
    piStack_8 = v9;
    l6 = (int *)v6;
    l4 = (int)(lRet5 >> 16);
    do {
      v10 = v11;
      if ((*(int *)(v6 + 6) != -1) &&
         (gr_PutToBuf(*(int *)(v6 + 6),*(int *)(v6 + 8),a5,a6,
                      a7,a8,*(int *)(v6 + 0x28),*(int *)(v6 + 0x2a),
                      *(int *)(v6 + 10),*(int *)(v6 + 0xc)),
         ((int *)win_hwnd)[v7] != 0)) {
        l1e = *(int *)(v6 + 6) + a3 + -2;
        l1a = *(int *)(v6 + 10) + l1e + 8;
        l1c = *(int *)(v6 + 8) + a4 + -2;
        l18 = *(int *)(v6 + 0xc) + l1c + 4;
        v10 = (char *)")(%#x)\n";
        INVALIDATERECT(v11,0,&l1e,((int *)win_hwnd)[v7]);
      }
      v6 = v6 + 0x2c;
      piStack_8 = (int *)((int)piStack_8 + -1);
      v11 = v10;
    } while (piStack_8 != (int *)0x0);
    piStack_8 = (int *)0x0;
    v9 = l10;
  }
  l4 = lc;
  l12 = 0;
  v3 = v9;
  if (0 < (int)v9) {
    l6 = (int *)le;
    v6 = le;
    l10 = v9;
    do {
      if ((*v6 != '\0') && (v6[3] != '\0')) {
        gr_GetFromBuf(*(int *)(v6 + 0x16),*(int *)(v6 + 0x18),a5,a6,
                      a7,a8,*(int *)(v6 + 0x28),*(int *)(v6 + 0x2a),
                      *(int *)(v6 + 0x1a),*(int *)(v6 + 0x1c));
        *(int *)(v6 + 6) = *(int *)(v6 + 0x16);
        *(int *)(v6 + 8) = *(int *)(v6 + 0x18);
        *(int *)(v6 + 10) = *(int *)(v6 + 0x1a);
        *(int *)(v6 + 0xc) = *(int *)(v6 + 0x1c);
      }
      v6 = v6 + 0x2c;
      v9 = (int *)((int)v9 + -1);
      v3 = l10;
    } while (v9 != (int *)0x0);
  }
  l6 = (int *)le;
  l4 = lc;
  l12 = 0;
  v9 = lc;
  if (0 < (int)v3) {
    v6 = le;
    l10 = v3;
    piStack_8 = v3;
    do {
      v6[2] = v6[1];
      if (*v6 == '\0') {
        v6[1] = '\0';
      }
      else if (v6[3] != '\0') {
        if (*(int *)(v6 + 0x26) < 30000) {
          DrawBitMapToBuffer(a5,a6,*(int *)(v6 + 0x16),
                             *(int *)(v6 + 0x18),a8,a7,
                             *(int *)(v6 + 0x26),&la);
        }
        else {
          v4 = (int)((unsigned long)*(long __far *)&yardBalloonPtr >> 0x10);
          v5 = (unsigned)*(long __far *)&yardBalloonPtr;
          la = (int *)*(int *)(v5 + 10);
          lc = (int *)*(int *)(v5 + 8);
          if ((displayType & 1) == 0) {
            if ((*(unsigned char *)(v5 + 2) & 0x80) == 0) {
              v9 = (int *)(v4 + (unsigned)(0xfff3 < v5));
              ConvertMaskBitmap2(a5,a6,v5 + 0xc,v9,a8,a7,la,lc,
                                 *(int *)(v6 + 0x16),
                                 (a8 - *(int *)(v6 + 0x18)) - (int)la);
            }
            else {
              v9 = (int *)(v4 + (unsigned)(0xfff3 < v5));
              v10 = (char *)0x1030;
              CopyMaskBitmap2(a5,a6,v5 + 0xc,v9,a8,a7,la,lc,
                              *(int *)(v6 + 0x16),
                              (a8 - *(int *)(v6 + 0x18)) - (int)la);
            }
          }
          else {
            v9 = (int *)(v4 + (unsigned)(0xfff3 < v5));
            CopyMonoMaskBitmap(a5,a6,v5 + 0xc,v9,a8,a7,la,lc,
                               *(int *)(v6 + 0x16),
                               (a8 - *(int *)(v6 + 0x18)) - (int)la);
          }
        }
        v11 = v10;
        if (((int *)win_hwnd)[v7] != 0) {
          l1e = *(int *)(v6 + 0x16) + a3 + -2;
          l1a = *(int *)(v6 + 0x1a) + l1e + 8;
          l1c = *(int *)(v6 + 0x18) + a4 + -2;
          l18 = *(int *)(v6 + 0x1c) + l1c + 4;
          v11 = (char *)")(%#x)\n";
          lRet6 = INVALIDATERECT(v10,0,&l1e,((int *)win_hwnd)[v7]);
          v9 = (int)(lRet6 >> 16);
        }
        v6[1] = '\x01';
        v10 = v11;
      }
      v6 = v6 + 0x2c;
      piStack_8 = (int *)((int)piStack_8 + -1);
    } while (piStack_8 != (int *)0x0);
  }
  if (((int *)win_hwnd)[a2 >> 8] != 0) {
    lRet7 = UPDATEWINDOW(v10,((int *)win_hwnd)[a2 >> 8]);
    v9 = (int)(lRet7 >> 16);
  }
  mem_Unlock(((int *)*(long *)&l16)[1]);
  v3 = (int *)mem_Lock(a1);
  l6 = v9;
  v4 = mem_Lock(v3[1]);
  l4 = (int *)0x0;
  la = v9;
  if (0 < *v3) {
    v8 = 0;
    piStack_8 = v3;
    do {
      mem_Unlock(*(int *)(v4 + 0x22));
      v4 = v4 + 0x2c;
      v8 = v8 + 1;
      v3 = piStack_8;
    } while (v8 < *(int *)((long)(l6) << 16 | (unsigned)(piStack_8)));
  }
  mem_Unlock(v3[1]);
  mem_Unlock(a1);
  mem_Unlock(a1);
  hanim_ActuallyRemoveAnimObjects(a1);
  ProfStop();
  return;
}

