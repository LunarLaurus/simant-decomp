// 5:1d02 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeNewHoleR" is 706 bytes, declared 651
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=264 size=55 slots=20 regs_local=27 regs_eval=2 bytes=523 (patch 0005)
extern char __far HoleMapR[];
extern int __far LastNewExitR;
extern int __far LastNewHoleR;
extern unsigned char MapA[][64];
extern int __far TERRAINset;
extern int __far TileMassXR;
extern int __far TileMassYR;
extern long __far TileTotXR;
extern long __far TileTotYR;
extern int __far TilesDugR;
static int __far g_1038_8360;
static int __far g_1038_8358;
static int g_1048_58e9;
static int g_1048_c40a;
static int g_1048_c40c;
static int g_1048_c40e;
extern void __far FixExitMapR(int x, int y);
extern int __far IsClear3x3(int plane, int x, int y);
extern int __far IsItDirt(int tile);
extern int __far SRand1(int a1);
extern int __far SRand8(void);
extern void __far SmoothEdgesR(int x, int y);
extern int __far _aFldiv();

void __far MakeNewHoleR(int a1)

{
  unsigned *v1;
  unsigned char v2;
  char *v3;
  unsigned char v4;
  int v5;
  unsigned v6;
  int v7;
  int v8;
  int v9;
  int v10;
  char *v11;
  int la;
  int l8;
  unsigned char l4;
  
  v5 = SRand1(0x1f);
  if (TERRAINset == 0) {
    v10 = 0;
    while( 1 ) {
      v9 = (v5 + v10) % 0x20 + -0x7e;
      l8 = -v9;
      v7 = IsClear3x3(1,l8,a1);
      if (v7 != 0) break;
      v10 = v10 + 1;
      v3 = (char *)".\n";
      if (0x21 < v10) goto LAB_1020_1e99;
    }
    ((unsigned char *)MapA)[v9 * -0x40 + a1] = 0x50;
    g_1038_8360 = a1;
    LastNewExitR = a1;
    g_1038_8358 = 0;
    v11 = (char *)0x0;
    LastNewHoleR = l8;
    do {
      v7 = (int)v11[8] + a1;
      v5 = *v11 + l8;
      if ((((-1 < v5) && (v5 < 0x80)) && (-1 < v7)) &&
         ((v7 < 0x40 && ((unsigned char)((unsigned char *)MapA)[v5 * 0x40 + v7] < 0x50)))) {
        ((unsigned char *)MapA)[v5 * 0x40 + v7] = v11[0x230c];
      }
      v11 = v11 + 1;
      v3 = 0;
    } while ((int)v11 < 8);
LAB_1020_1e99:
    if (v10 == 0x22) {
      return;
    }
    goto LAB_1020_1ea4;
  }
  la = 0;
  do {
    l8 = 0x7e - (v5 + la) % 0x20;
    v2 = ((unsigned char *)MapA)[l8 * 0x40 + a1];
    v6 = (unsigned)v2;
    if (v6 == 0) {
      v10 = 0x86;
    }
    else if ((v6 == 2) || (v6 == 3)) {
      v10 = 0x8a;
    }
    else if (v2 < 0x5e) {
LAB_1020_1d64:
      v10 = 0;
    }
    else if (v2 < 0x62) {
      v10 = v6 + 0x22;
    }
    else if (v6 == 0x66) {
      v10 = 0x85;
    }
    else {
      if (v6 != 0x68) goto LAB_1020_1d64;
      v10 = 0x84;
    }
    if (v10 != 0) {
      l4 = (unsigned char)v10;
      ((unsigned char *)MapA)[l8 * 0x40 + a1] = l4;
      g_1038_8360 = a1;
      LastNewExitR = a1;
      g_1038_8358 = 0;
      LastNewHoleR = l8;
      goto LAB_1020_1dcf;
    }
    la = la + 1;
    if (0x21 < la) {
LAB_1020_1dcf:
      if (la == 0x22) {
        return;
      }
LAB_1020_1ea4:
      *(unsigned char __far *)((char __far *)&HoleMapR + a1) = (unsigned char)l8;
      v5 = IsItDirt(((unsigned char *)&g_1048_58e9)[a1 * 0x40]);
      if (v5 != 0) {
        v4 = SRand8();
        ((unsigned char *)&g_1048_58e9)[a1 * 0x40] = v4;
        v8 = *(int *)&g_1048_c40a;
        v1 = (unsigned *)0x9ddc;
        v6 = *v1;
        *v1 = *v1 + a1;
        *(int *)0x9dde = *(int *)0x9dde + ((int)a1 >> 0xf) + (unsigned)((unsigned)(v6) + (unsigned)(a1) < (unsigned)(v6));
        v8 = *(int *)&g_1048_c40c;
        v1 = (unsigned *)0x9de2;
        v6 = *v1;
        *v1 = *v1 + 1;
        *(int *)0x9de4 = *(int *)0x9de4 + (unsigned)(0xfffe < v6);
        v8 = *(int *)&g_1048_c40e;
        TilesDugR = TilesDugR + 1;
        v5 = TilesDugR;
        if (0 < v5) {
          v8 = _aFldiv(*(int __far *)&TileTotXR,*(int *)0x9dde,v5,v5 >> 0xf);
          *(int __far *)&TileMassXR = v8;
          v8 = _aFldiv(*(int __far *)&TileTotYR,*(int *)0x9de4,v5,v5 >> 0xf);
          *(int __far *)&TileMassYR = v8;
        }
      }
      SmoothEdgesR(a1,0);
      SmoothEdgesR(a1 + 1,1);
      SmoothEdgesR(a1,2);
      SmoothEdgesR(a1 - 1,1);
      FixExitMapR(a1,1);
      return;
    }
  } while( 1 );
}

