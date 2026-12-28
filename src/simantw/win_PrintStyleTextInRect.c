// 4:5368 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_PrintStyleTextInRect" is 1406 bytes, declared 1224
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=492 size=182 slots=198 regs_local=28 regs_eval=17 bytes=1150 (patch 0005)
#include "winapi.h"
#include "window.h"
static int g_1048_c284;
extern int __far __cdecl WinPrintf(const char __far *format, ...);
extern int __far font_CharWidth(int ch);
extern int __far font_FontHeight(void);
extern void __far font_PrintStr(int x, int y, char __far *s);
extern void __far font_SetFont(int which);
extern void __far strncpy();

void __far
win_PrintStyleTextInRect
          (char *a1,int *a2,int a3,int *a4,int a5,int a6,
          int a7,int a8)

{
  char *v1;
  unsigned char *v2;
  unsigned char *v3;
  unsigned char v4;
  char v5;
  int v6;
  unsigned v7;
  unsigned v8;
  char *v9;
  int v10;
  char *v11;
  char *v12;
  unsigned char *v13;
  char *v14;
  unsigned char *v15;
  int v16;
  int v17;
  int v18;
  int v19;
  unsigned char la2 [120];
  int l2a;
  int __far *l28;
  int l24;
  int l22;
  int l20;
  int l1e;
  int l1c;
  char *l1a;
  int l18;
  int __far *l16;
  int l12;
  int l10;
  int le;
  char *lc;
  char *la;
  int l8;
  char *l6;
  char *l4;
  
  v14 = (char *)".\n";
  l20 = 0;
  lc = (char *)0x0;
  if (a3 == 0 && a2 == (int *)0x0) {
    l28 = (int *)0x0;
  }
  else {
    l28 = (int __far *)((long)(a3) << 16 | (unsigned)(a2 + 1));
  }
  v16 = (int)((unsigned long)a1 >> 0x10);
  v12 = (char *)a1;
  v7 = 0xffff;
  v11 = v12;
  do {
    if (v7 == 0) break;
    v7 = v7 - 1;
    v1 = v11;
    v11 = v11 + 1;
  } while (*v1 != '\0');
  l1c = ~v7 - 1;
  l1e = ((int *)a4)[2] - *a4;
  le = ((int *)a4)[1] + 4;
  font_SetFont(a6);
  l24 = font_FontHeight();
  font_SetFont(a7);
  v6 = font_FontHeight();
  if (l24 < v6) {
    l24 = font_FontHeight();
  }
  l2a = (((int *)a4)[3] - ((int *)a4)[1]) / l24;
  if (a8 != 0) {
    *(int *)0xa432 = 0;
  }
  v19 = a6;
  if ((a3 != 0 || a2 != (int *)0x0) && (((int *)l28)[5] == 0x100)) {
    v19 = a7;
  }
  font_SetFont(v19);
  l22 = 0;
  v11 = lc;
  if (0 < l1c) {
    do {
      if (l2a + a5 <= l22) {
        return;
      }
      l12 = 0;
      l18 = 0;
      l1a = (char *)0x0;
      l10 = *a4 + 1;
      la = v11;
      if (0 < l1e) {
        l16 = (int __far *)((long)(((int *)&l28)[1]) << 16 | (unsigned)((int *)l28 + l20 * 10 + 10));
        do {
          if (l18 != 0) break;
          if ((a3 != 0 || a2 != (int *)0x0) && (l20 + 1 < *a2)) {
            if ((((int *)l16)[1] <= (int)v11 >> 0xf) &&
               ((((int *)l16)[1] < (int)v11 >> 0xf || ((char *)*l16 <= v11)))) {
              l8 = l12;
              lc = v11;
              v9 = v11;
              if ((int)v11 < l1c) {
                do {
                  l4 = v9;
                  if (((v12[(int)v11] == ' ') || (v12[(int)v11] == '\n')) ||
                     (v12[(int)v11] == '\r')) break;
                  l6 = v11;
                  v6 = font_CharWidth((int)v12[(int)v11]);
                  l8 = l8 + v6;
                  v11 = v11 + 1;
                  v9 = l4;
                } while ((int)v11 < l1c);
              }
              if (l8 < l1e) {
                l16 = l16 + 10;
                l20 = l20 + 1;
                v6 = (int)lc - (int)la;
                if (0 < v6) {
                  if (0x6e < v6) {
                    Punt((char *)"len = %d",v14,v6);
                  }
                  strncpy(la2);
                  la2[v6] = 0;
                  font_PrintStr(l10,le,la2);
                  if ((a8 != 0) && (((int *)l16)[-0xf] == 0x100)) {
                    l6 = (char *)0x0;
                    while (v6 = (int)l6, v4 = la2[0], la2[0] == 0x20) {
                      v13 = la2 + 1;
                      v15 = la2;
                      v7 = 0xffff;
                      do {
                        if (v7 == 0) break;
                        v7 = v7 - 1;
                        v2 = v13;
                        v13 = v13 + 1;
                      } while (*v2 != 0);
                      v7 = ~v7;
                      v13 = v13 + -v7;
                      for (v8 = v7 >> 1; v8 != 0; v8 = v8 - 1) {
                        v3 = v15;
                        v15 = v15 + 2;
                        v2 = v13;
                        v13 = v13 + 2;
                        *(int *)v3 = *(int *)v2;
                      }
                      for (v7 = (unsigned)((v7 & 1) != 0); v7 != 0; v7 = v7 - 1) {
                        v3 = v15;
                        v15 = v15 + 1;
                        v2 = v13;
                        v13 = v13 + 1;
                        *v3 = *v2;
                      }
                    }
                    while (v4 != 0) {
                      if ((*(unsigned char *)((char)la2[v6] + -0x52cd) & 2) != 0) {
                        la2[v6] = la2[v6] - 0x20;
                      }
                      v10 = v6 + 1;
                      v6 = v6 + 1;
                      v4 = la2[v10];
                    }
                    l6 = (char *)0x0;
                    if (*(int *)0xa478 != 0) {
                      l4 = (char *)0xa458;
                      do {
                        v11 = l4;
                        v13 = la2;
                        v7 = 0xffff;
                        v6 = 0;
                        v14 = l4;
                        do {
                          if (v7 == 0) break;
                          v7 = v7 - 1;
                          v1 = v14;
                          v14 = v14 + 1;
                        } while (*v1 != '\0');
                        v9 = (char *)~v7;
                        v17 = v14 < v9;
                        v15 = (unsigned char *)(v14 + -(int)v9);
                        v18 = v15 == (unsigned char *)0x0;
                        do {
                          if (v9 == (char *)0x0) break;
                          v9 = v9 + -1;
                          v3 = v15;
                          v15 = v15 + 1;
                          v2 = v13;
                          v13 = v13 + 1;
                          v17 = *v2 < *v3;
                          v18 = *v2 == *v3;
                        } while (v18);
                        if (!v18) {
                          v6 = (1 - (unsigned)v17) - (unsigned)(v17 != 0);
                        }
                        v14 = 0;
                        if (v6 == 0) break;
                        l6 = l6 + 1;
                        l4 = l4 + 0x22;
                      } while (*(int *)(v11 + 0x42) != 0);
                    }
                    v19 = *(int *)&g_1048_c284;
                    v6 = *(int *)((int)l6 * 0x22 + -0x5b88);
                    if (v6 == 0) {
                      WinPrintf((char *)"\nERROR: Cannot file text rez(%s)\n",v14,la2
                               );
                    }
                    else {
                      v10 = *(int *)0xa432 * 10;
                      *(int *)(v10 + -0x5e4e) = l10;
                      v19 = *(int *)&g_1048_c284;
                      *(int *)(v10 + -0x5e4a) = *a4 + l12;
                      *(int *)(v10 + -0x5e4c) = le;
                      *(int *)(v10 + -0x5e48) = le + l24;
                      *(int *)(v10 + -0x5e46) = v6;
                      *(int *)0xa432 = *(int *)0xa432 + 1;
                    }
                  }
                }
                l10 = *a4 + l12 + 1;
                v19 = a6;
                if (((int *)l16)[-5] == 0x100) {
                  v19 = a7;
                }
                font_SetFont(v19);
                la = lc;
                v11 = lc;
              }
              else {
                l18 = 1;
                v11 = lc + -1;
              }
            }
          }
          if (l18 == 0) {
            v6 = font_CharWidth((int)v12[(int)v11]);
            l12 = l12 + v6;
            if (l12 < l1e) {
              v4 = v12[(int)v11];
              if (v4 == 0x7d) goto LAB_1018_57fa;
              if (v4 < 0x7e) {
                if (v4 != 0x28) {
                  if ('(' < (char)v4) {
                    if (v4 != 0x3f) {
                      if ('?' < (char)v4) {
                        if (v4 != 0x5b) {
                          if (v4 == 0x5d) goto LAB_1018_57fa;
                          if (v4 != 0x7b) goto LAB_1018_5788;
                        }
                        goto LAB_1018_5785;
                      }
                      if ((v4 != 0x29) &&
                         (((char)(v4 - 0x29) < '\x03' || ('\x02' < (char)(v4 - 0x2c)))))
                      goto LAB_1018_5788;
                    }
LAB_1018_57fa:
                    l1a = v11 + 1;
                    goto LAB_1018_5788;
                  }
                  if ((v4 == 0) || ((v4 == 10 || (v4 == 0xd)))) {
                    l18 = 1;
                  }
                  else if (v4 != 0x20) {
                    if (v4 != 0x21) goto LAB_1018_5788;
                    goto LAB_1018_57fa;
                  }
                }
LAB_1018_5785:
                l1a = v11;
              }
            }
LAB_1018_5788:
            v11 = v11 + 1;
          }
        } while (l12 < l1e);
      }
      if ((l1a != (char *)0x0) && (v11 = l1a, (int)l1a < (int)la)) {
        la = l1a;
      }
      if ((a5 <= l22) && (v6 = (int)v11 - (int)la, 0 < v6)) {
        strncpy(la2);
        la2[v6] = 0;
        font_PrintStr(l10,le,la2);
      }
      v5 = v12[(int)v11];
      while (v5 == ' ') {
        v11 = v11 + 1;
        lc = v11;
        v5 = v12[(int)v11];
      }
      if ((v12[(int)v11] == '\n') || (v12[(int)v11] == '\r')) {
        v11 = v11 + 1;
      }
      le = le + l24;
      l22 = l22 + 1;
    } while ((int)v11 < l1c);
  }
  return;
}

