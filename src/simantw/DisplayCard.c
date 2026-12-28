// 4:5a1c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DisplayCard" is 2090 bytes, declared 1725
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=690 size=365 slots=269 regs_local=68 regs_eval=36 bytes=1589 (patch 0005)
#include "winapi.h"
struct rect { int left, top, right, bottom; };
static int g_1048_c284;
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern void __far clip_SetWin();
extern void __far clip_SubInclude();
extern int __far db_GetObjectSize(int id, int type);
extern int __far db_LoadObject(int id, int type, int kind);
extern void __far db_PurgeObject(int id, int type);
extern void __far db_ReleaseHandle(int handle);
extern void __far font_SetFont(int which);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern int __far memchr();
extern void __far memmove();
extern int __far win_DrawBitMap(int a1, int a2, int a3);
extern void __far win_DrawTitle(int id);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far win_PrintStyleTextInRect();
extern void __far win_SetColorFromObjNum(int num);
extern void __cdecl __far win_SetObjFormatStr(int obj, ...);

void __far DisplayCard(int a1)

{
  long lRet1;
  long lRet2;
  unsigned *v1;
  unsigned v2;
  int *v3;
  char *v4;
  int *v5;
  unsigned char v6;
  char v7;
  int v8;
  int v9;
  int v10;
  int v11;
  char *v12;
  int *v13;
  int *v14;
  int v15;
  char *v16;
  unsigned *in_DX;
  unsigned *v17;
  unsigned char *v18;
  int v19;
  int *v20;
  unsigned *v21;
  int v22;
  char __far *l62;
  int __far *l5e;
  int l5a;
  int l58;
  int l56;
  int l50;
  int l4e;
  int l4c;
  int l4a;
  int l48;
  int l46;
  int l44;
  int l42;
  int l40;
  int l3a;
  int l38;
  int l36;
  unsigned *puStack_34;
  int l32;
  int l30;
  int l2e;
  unsigned *l2c;
  unsigned *l2a;
  unsigned *l28;
  int __far *l26;
  int l22;
  char *l20;
  unsigned *l1e;
  unsigned l1c;
  int l1a;
  unsigned l18;
  int l16;
  unsigned *l14;
  char *l12;
  char *l10;
  int le;
  char *lc;
  unsigned *la;
  int l8;
  unsigned *l6;
  unsigned *l4;
  
  v16 = (char *)".\n";
  l18 = 4;
  l16 = 0;
  *(int *)0xa456 = a1;
  l44 = db_LoadObject(a1,0x11,1);
  if (l44 != 0) {
    lRet1 = mem_Lock(l44);
    v11 = (int)lRet1;
    *(long *)&l36 = ((long)((int)(lRet1 >> 16)) << 16 | (unsigned)(v11));
    v12 = (char *)db_LoadObject(a1,0x13,1);
    if (v12 != (char *)0x0) {
      lRet2 = mem_Lock(v12);
      la = (unsigned *)(int)lRet2;
      v7 = (char)*la;
      v17 = la;
      while (v7 != '\0') {
        if ((char)*v17 == '_') {
          *(unsigned char *)v17 = 0x20;
        }
        v17 = (unsigned *)((int)v17 + 1);
        v16 = 0;
        lc = v12;
        v7 = (char)*v17;
      }
      l8 = (int)(lRet2 >> 16);
      l6 = la;
      l4 = (int)(lRet2 >> 16);
      win_SetObjFormatStr(0x501,la,(int)(lRet2 >> 16));
      mem_Unlock(v12);
      db_ReleaseHandle(v12);
      win_DrawTitle(0x501);
    }
    win_GetObjRect(0x502,&l42);
    clip_SetWin(0x500);
    clip_SubInclude(&l42);
    l1c = db_GetObjectSize(a1,0x11);
    l1a = 0;
    WinPrintf((char *)"Card: %u %ld\n",v16,a1,l1c,0);
    win_SetColorFromObjNum(0x502);
    l5e = (int __far *)((long)(*(int *)&g_1048_c284) << 16 | (unsigned)((int *)0xa1b0));
    *(int *)0xa1b0 = 0;
    if ((-1 < l1a) && ((0 < l1a || (8 < l1c)))) {
      do {
        v17 = (unsigned *)((unsigned long)*(long *)&l36 >> 0x10);
        v19 = (int)*(long *)&l36;
        l32 = *(int *)(l18 + v19);
        l30 = *(int *)(l18 + v19 + 2);
        v11 = l32;
        v10 = l30;
        v22 = 0xfffb < l18;
        l18 = l18 + 4;
        l16 = l16 + (unsigned)v22;
        ((char *)&l32)[1] = (char)((unsigned)l32 >> 8);
        ((char *)&l30)[1] = (char)((unsigned)l30 >> 8);
        l32 = v11;
        l30 = v10;
        if ((char)l32 == 'P') {
          v22 = ((char *)&l32)[1] == 'I';
          if (((v22) && ((char)l30 == 'C')) && (((char *)&l30)[1] == 'T')) {
            v14 = (int *)(l18 + v19);
            v13 = &l5a;
            for (v19 = 6; v19 != 0; v19 = v19 + -1) {
              v5 = v13;
              v13 = v13 + 1;
              v3 = v14;
              v14 = v14 + 1;
              *v5 = *v3;
            }
            v22 = 0xfff3 < l18;
            l18 = l18 + 0xc;
            l16 = l16 + (unsigned)v22;
            l4 = (unsigned *)0x0;
            l6 = (unsigned *)0x0;
            la = (unsigned *)0x6;
            v19 = 6;
            do {
              v17 = l6;
              l8 = (unsigned *)((unsigned)(unsigned char)(*(unsigned char *)((int)&l5a + (int)l6)) << 8 | (unsigned char)(
                                         (unsigned char)l8));
              *(unsigned char *)((int)&l5a + (int)l6) =
                   *(unsigned char *)((int)&l5a + 1 + (int)l6);
              *(unsigned char *)((int)&l5a + 1 + (int)v17) = ((char *)&l8)[1];
              v22 = (unsigned *)0xfffd < l6;
              l6 = l6 + 1;
              l4 = (unsigned *)((int)l4 + (unsigned)v22);
              v19 = v19 + -1;
            } while (v19 != 0);
            win_DrawBitMap(l42 + l56,l40 + l58,l5a);
            win_SetColorFromObjNum(0x502);
            l14 = (unsigned *)0x0;
            v10 = l30;
            if (0 < l50) {
              l10 = (char *)(*(int *)0xa1b0 * 10 + -0x60d0);
              do {
                v13 = (int *)(l18 + l36);
                v16 = l10;
                for (v19 = 5; v19 != 0; v19 = v19 + -1) {
                  v4 = v16;
                  v16 = v16 + 2;
                  v3 = v13;
                  v13 = v13 + 1;
                  *(int *)v4 = *v3;
                }
                v22 = 0xfff5 < l18;
                l18 = l18 + 10;
                l16 = l16 + (unsigned)v22;
                l62 = (char __far *)((long)((char *)"le to skip track.\n") << 16 | (unsigned)(l10));
                lc = l10;
                l4 = (unsigned *)0x0;
                l6 = (unsigned *)0x0;
                le = 5;
                v19 = 5;
                la = (unsigned *)((char *)"le to skip track.\n");
                do {
                  v16 = (char *)((int)l6 + (int)l10);
                  v7 = *v16;
                  l8 = (unsigned *)((unsigned)(unsigned char)(v7) << 8 | (unsigned char)((unsigned char)l8));
                  *v16 = v16[1];
                  v16[1] = v7;
                  v22 = (unsigned *)0xfffd < l6;
                  l6 = l6 + 1;
                  l4 = (unsigned *)((int)l4 + (unsigned)v22);
                  v19 = v19 + -1;
                } while (v19 != 0);
                v8 = *(int *)l62;
                *(int *)l10 = *(int *)(l10 + 2);
                v11 = *(int *)&g_1048_c284;
                *(int *)(l10 + 2) = v8;
                v8 = *(int *)(l10 + 4);
                *(int *)(l10 + 4) = *(int *)(l10 + 6);
                *(int *)(l10 + 6) = v8;
                *l5e = *l5e + 1;
                l10 = l10 + 10;
                l14 = (unsigned *)((int)l14 + 1);
                v16 = 0;
              } while ((int)l14 < l50);
            }
          }
        }
        else if ((char)l32 == 'T') {
          v22 = ((char *)&l32)[1] == 'E';
          if (((v22) && ((char)l30 == 'X')) && (((char *)&l30)[1] == 'T')) {
            v14 = (int *)(l18 + v19);
            v13 = &l4e;
            for (v19 = 5; v19 != 0; v19 = v19 + -1) {
              v5 = v13;
              v13 = v13 + 1;
              v3 = v14;
              v14 = v14 + 1;
              *v5 = *v3;
            }
            v22 = 0xfff5 < l18;
            l18 = l18 + 10;
            l16 = l16 + (unsigned)v22;
            l4 = (unsigned *)0x0;
            l6 = (unsigned *)0x0;
            la = (unsigned *)0x5;
            v19 = 5;
            do {
              v21 = l6;
              l8 = (unsigned *)((unsigned)(unsigned char)(*(unsigned char *)((int)&l4e + (int)l6)) << 8 | (unsigned char)(
                                         (unsigned char)l8));
              *(unsigned char *)((int)&l4e + (int)l6) =
                   *(unsigned char *)((int)&l4e + 1 + (int)l6);
              *(unsigned char *)((int)&l4e + 1 + (int)v21) = ((char *)&l8)[1];
              v22 = (unsigned *)0xfffd < l6;
              l6 = l6 + 1;
              l4 = (unsigned *)((int)l4 + (unsigned)v22);
              v19 = v19 + -1;
            } while (v19 != 0);
            l14 = (unsigned *)0x0;
            v10 = l30;
            if (0 < l46) {
              do {
                v9 = l4a;
                v19 = l4e;
                l22 = *(int *)(l18 + (int)*(long *)&l36);
                v22 = 0xfffd < l18;
                l18 = l18 + 2;
                l16 = l16 + (unsigned)v22;
                l4 = (unsigned *)0x0;
                l6 = (unsigned *)0x0;
                v15 = 1;
                do {
                  v21 = l6;
                  l8 = (unsigned *)((unsigned)(unsigned char)(*(unsigned char *)((int)&l22 + (int)l6)) << 8 | (unsigned char)(
                                             (unsigned char)l8));
                  *(unsigned char *)((int)&l22 + (int)l6) =
                       *(unsigned char *)((int)&l22 + 1 + (int)l6);
                  *(unsigned char *)((int)&l22 + 1 + (int)v21) = ((char *)&l8)[1];
                  v22 = (unsigned *)0xfffd < l6;
                  l6 = l6 + 1;
                  l4 = (unsigned *)((int)l4 + (unsigned)v22);
                  v15 = v15 + -1;
                } while (v15 != 0);
                l4e = l4c;
                l4c = v19;
                l4a = l48;
                l48 = v9;
                l3a = db_LoadObject(l22,10,1);
                if (l3a != 0) {
                  l2e = mem_Lock(l3a);
                  l2c = v17;
                  l38 = db_LoadObject(l22,0x15,1);
                  if (l38 == 0) {
                    ((int *)&l26)[1] = (unsigned *)0x0;
                    l2a = (unsigned *)0x0;
                    l28 = (unsigned *)0x0;
                    v20 = (int *)0x0;
                  }
                  else {
                    ((int *)&l26)[0] = (int *)mem_Lock(l38);
                    l4 = (unsigned *)0x0;
                    l6 = (unsigned *)0x0;
                    ((int *)&l26)[1] = v17;
                    lc = (char *)db_GetObjectSize(l22,0x15);
                    la = (unsigned *)0x0;
                    if (lc != (char *)0x0) {
                      le = 0;
                      l10 = (char *)(CONCAT12((char *)0xfffe < lc,lc + 1) >> 1);
                      l12 = (char *)((l10 != (char *)0x0) - 1);
                      v16 = l12;
                      v12 = l10;
                      do {
                        do {
                          v18 = (unsigned char *)((int)l6 + (int)(int *)l26);
                          v6 = *v18;
                          l8 = (unsigned *)((unsigned)(unsigned char)(v6) << 8 | (unsigned char)((unsigned char)l8));
                          *v18 = v18[1];
                          v18[1] = v6;
                          v22 = (unsigned *)0xfffd < l6;
                          l6 = l6 + 1;
                          l4 = (unsigned *)((int)l4 + (unsigned)v22);
                          v12 = v12 + -1;
                        } while (v12 != (char *)0x0);
                        v16 = v16 + -1;
                      } while (-1 < (int)v16);
                    }
                    if (((int *)&l26)[1] == (unsigned *)0x0 && (int *)l26 == (int *)0x0) {
                      l2a = (unsigned *)0x0;
                      l28 = (unsigned *)0x0;
                    }
                    else {
                      l2a = (unsigned *)((int *)l26 + 1);
                      l28 = ((int *)&l26)[1];
                    }
                    l14 = (unsigned *)0x0;
                    v20 = (int *)l26;
                    v16 = 0;
                    if (0 < *(int *)l26) {
                      l14 = (unsigned *)*(int *)l26;
                      v17 = l2a;
                      v21 = l14;
                      do {
                        v2 = *v17;
                        *v17 = v17[1];
                        v17[1] = v2;
                        v17 = v17 + 10;
                        v21 = (unsigned *)((int)v21 + -1);
                        l8 = l14;
                        l6 = l2a;
                        l4 = l28;
                      } while (v21 != (unsigned *)0x0);
                    }
                  }
                  v21 = l28;
                  l12 = (char *)db_GetObjectSize(l22,10);
                  l26 = (int __far *)((long)(((int *)&l26)[1]) << 16 | (unsigned)(v20));
                  while( 1 ) {
                    v19 = l2e;
                    v12 = (char *)memchr(l2e,l2c,0,l12 + -4);
                    v17 = (unsigned *)((unsigned)v21 | (unsigned)v12);
                    l1e = v21;
                    if (v17 == (unsigned *)0x0) break;
                    v7 = *v12;
                    lc = v12;
                    for (l4 = (unsigned *)(v12 + -v19);
                        (v7 < ' ' && (v16 = 0, (int)l4 < (int)(l12 + -4)));
                        l4 = (unsigned *)((int)l4 + 1)) {
                      lc = lc + 1;
                      v7 = *lc;
                    }
                    l20 = v12;
                    la = v21;
                    memmove(v12,v21,lc,v21,(int)l12 - (int)l4);
                    if ((((int *)&l26)[1] != (unsigned *)0x0 || (int *)l26 != (int *)0x0) &&
                       (l10 = (char *)0x0, v16 = 0, 0 < *l26)) {
                      l6 = l28;
                      le = *l26;
                      v21 = l2a;
                      v19 = le;
                      do {
                        v17 = (unsigned *)((int)l4 >> 0xf);
                        if (((int)v17 <= (int)v21[1]) &&
                           (((int)v17 < (int)v21[1] || (l4 <= (unsigned *)*v21)))) {
                          v1 = v21;
                          v2 = *v1;
                          *v1 = *v1 - ((int)lc - (int)l20);
                          v21[1] = (v21[1] + (unsigned)(lc < l20)) -
                                       (unsigned)(v2 < (unsigned)((int)lc - (int)l20));
                          v17 = (unsigned *)-(unsigned)(lc < l20);
                        }
                        v21 = v21 + 10;
                        v19 = v19 + -1;
                      } while (v19 != 0);
                    }
                    l12 = l20 + ((int)l12 - (int)lc);
                    v21 = v17;
                  }
                  l4e = l4e + l42;
                  l4c = l4c + l40;
                  l4a = l4a + l42;
                  l48 = l48 + l40;
                  win_PrintStyleTextInRect
                            (l2e,l2c,(int *)l26,((int *)&l26)[1],&l4e);
                  font_SetFont(0);
                  if (l38 != 0) {
                    mem_Unlock(l38);
                    db_PurgeObject(l22,0x15);
                  }
                  mem_Unlock(l3a);
                  db_PurgeObject(l22,10);
                }
                l14 = (unsigned *)((int)l14 + 1);
                v10 = l30;
              } while ((int)l14 < l46);
            }
          }
        }
        else {
          WinPrintf((char *)"Unknown Resource.\n",v16);
          l18 = l1c;
          l16 = l1a;
          v10 = l30;
        }
        l30 = v10;
        v19 = l16 + (unsigned)(0xfffb < l18);
      } while ((v19 < l1a) || ((v19 <= l1a && (l18 + 4 < l1c))));
    }
    mem_Unlock(l44);
    db_ReleaseHandle(l44);
    return;
  }
  WinPrintf((char *)"Card Resource not found.\n",
            (char *)".\n");
  return;
}

