// 1:469e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SetUpPalette" is 692 bytes, declared 565
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=278 size=127 slots=55 regs_local=8 regs_eval=9 bytes=435 (patch 0005)
#include "winapi.h"
extern int paletteFlag;
extern HANDLE paletteH;
extern int __far rgb;
extern HWND rootWnd;
extern void __far InitPalette();

void __far SetUpPalette(int a1)

{
  unsigned char v1;
  int v2;
  int v3;
  unsigned v4;
  int v5;
  int v6;
  char *v7;
  long v8;
  char *v9;
  int v10;
  int v11;
  unsigned char l4c;
  unsigned char l4b;
  unsigned auStack_4a [32];
  int la;
  int l8;
  int l6;
  int l4;
  
  v7 = (char *)".\n";
  if (rootWnd != 0) {
    v2 = GETDC();
    if (((paletteFlag == 0) ||
        (v3 = GETDEVICECAPS((char *)")(%#x)\n",0xc),
        7 < v3)) ||
       (v3 = GETDEVICECAPS((char *)")(%#x)\n",0xe),
       7 < v3)) {
      la = 4;
      v11 = v2;
      ESCAPE((char *)")(%#x)\n",0,0,&la,2,8);
      la = 5;
      v10 = v2;
      ESCAPE((char *)")(%#x)\n",0,0,&la,2,8);
    }
    else {
      l8 = 4;
      if (a1 == 0) {
        v3 = ESCAPE((char *)")(%#x)\n",0,0,&l8,
                       0,2,8);
        if (v3 == 0) {
          v11 = 0x26;
          v4 = GETDEVICECAPS((char *)")(%#x)\n",0x26);
          if ((v4 & 0x100) != 0) {
            v11 = v2;
            SETSYSTEMPALETTEUSE((char *)")(%#x)\n",1);
          }
        }
        else {
          l6 = 4;
          v11 = 8;
          v3 = ESCAPE((char *)")(%#x)\n",0,0,&l6,
                         0,2,8);
          if (v3 != 0) {
            v11 = v2;
            ESCAPE((char *)")(%#x)\n",0,0,0,0,0,4);
          }
        }
        v9 = (char *)".\n";
        v5 = 0xca64;
      }
      else {
        v3 = ESCAPE((char *)")(%#x)\n",0,0,&l8,
                       0,2,8);
        if (v3 == 0) {
          v11 = 0x26;
          v4 = GETDEVICECAPS((char *)")(%#x)\n",0x26);
          if ((v4 & 0x100) != 0) {
            v11 = v2;
            SETSYSTEMPALETTEUSE((char *)")(%#x)\n",2);
          }
        }
        else {
          l6 = 4;
          v11 = 8;
          v3 = ESCAPE((char *)")(%#x)\n",0,0,&l6,
                         0,2,8);
          if (v3 != 0) {
            l4c = 0;
            l4b = 0x10;
            l6 = 0;
            l4 = v2;
            do {
              v3 = l6;
              v6 = l6 * 4;
              v1 = *(unsigned char *)(v6 + -0x73be);
              auStack_4a[l6 * 2] =
                   ((unsigned)(unsigned char)(*(unsigned char *)(v6 + -0x73bf)) << 8 | (unsigned char)(*(unsigned char __far *)((char __far *)&rgb + v6)));
              auStack_4a[v3 * 2 + 1] = (unsigned)v1;
              l6 = l6 + 1;
            } while (l6 < 0x10);
            v11 = v2;
            ESCAPE((char *)")(%#x)\n",0,0,&l4c,
                   0,0x42,4);
            v7 = 0;
          }
        }
        l8 = 0;
        l4 = v2;
        do {
          v8 = GETSYSCOLOR(v11,*(int *)(l8 * 2 + -0x7380),
                              (char *)")(%#x)\n");
          *(int *)(l8 * 4 + -0x359c) = (int)v8;
          *(int *)(l8 * 4 + -0x359a) = (int)((unsigned long)v8 >> 0x10);
          l8 = l8 + 1;
        } while (l8 < 0x13);
        v9 = (char *)"le to skip track.\n";
        v5 = 0x8ca6;
      }
      v10 = 0x13;
      SETSYSCOLORS((char *)")(%#x)\n",v5,v9,0x8c80,
                   (char *)"le to skip track.\n");
    }
    InitPalette(v10,v11);
    v11 = v2;
    v5 = SELECTPALETTE((char *)")(%#x)\n",0,
                          *(int *)&paletteH);
    UnrealizeObject((char *)")(%#x)\n",
                    *(int *)&paletteH,v11);
    SELECTPALETTE((char *)")(%#x)\n",0,v5);
    RELEASEDC((char *)")(%#x)\n",v2);
  }
  return;
}

