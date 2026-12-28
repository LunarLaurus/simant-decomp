// 5:171a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_CreateNewHole" is 526 bytes, declared 506
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=136 size=20 slots=9 regs_local=5 regs_eval=7 bytes=415 (patch 0005)
extern unsigned char __far HoleMapB[];
extern char __far HoleMapR[];
extern int __far LastNewExitB;
extern int __far LastNewExitR;
extern int __far LastNewHoleB;
extern int __far LastNewHoleR;
extern unsigned char MapA[][64];
extern int __far TERRAINset;
extern int __far TileMassXR;
extern int __far TileMassYR;
extern long __far TileTotXR;
extern long __far TileTotYR;
extern int __far TilesDugR;
static int g_1048_c404;
static int g_1048_c406;
static int g_1048_58e9;
static int g_1048_c40a;
static int g_1048_c40c;
static int g_1048_c40e;
static int g_1048_c414;
static int g_1048_c416;
extern void __far DigTileB(int x, int y);
extern void __far FixExitMapR(int x, int y);
extern int __far IsItDirt(int tile);
extern int __far SRand8(void);
extern void __far SmoothEdgesR(int x, int y);
extern int __far _aFldiv();

void __far CreateNewHole(int a1, int a2)

{
  unsigned *v1;
  unsigned v2;
  unsigned char v3;
  int v4;
  int v5;
  char *v6;
  int v7;
  
  if ((((0 < a1) && (a1 < 0x7f)) && (0 < (int)a2)) && ((int)a2 < 0x3f)) {
    if (TERRAINset == 0) {
      ((unsigned char *)MapA)[a1 * 0x40 + a2] = 0x50;
      v6 = (char *)0x0;
      do {
        v7 = (int)v6[8] + a2;
        v4 = *v6 + a1;
        if (((-1 < v4) && (v4 < 0x80)) &&
           ((-1 < v7 &&
            ((v7 < 0x40 && ((unsigned char)((unsigned char *)MapA)[v4 * 0x40 + v7] < 0x50)))))) {
          ((unsigned char *)MapA)[v4 * 0x40 + v7] = v6[0x230c];
        }
        v6 = v6 + 1;
      } while ((int)v6 < 8);
    }
    else {
      ((unsigned char *)MapA)[a1 * 0x40 + a2] = 0x59;
    }
    if (a1 < 0x40) {
      *(unsigned char __far *)((char __far *)&HoleMapB + a2) = (char)a1;
      DigTileB(a2,1);
      v5 = g_1048_c404;
      LastNewHoleB = a1;
      *(unsigned *)0x835c = a2;
      v5 = g_1048_c406;
      *(unsigned __far *)&LastNewExitB = a2;
      *(int *)0x8354 = 0;
      return;
    }
    *(unsigned char __far *)((char __far *)&HoleMapR + a2) = (char)a1;
    v4 = IsItDirt(((unsigned char *)&g_1048_58e9)[a2 * 0x40]);
    if (v4 != 0) {
      v3 = SRand8();
      ((unsigned char *)&g_1048_58e9)[a2 * 0x40] = v3;
      v5 = g_1048_c40a;
      v1 = (unsigned *)0x9ddc;
      v2 = *v1;
      *v1 = *v1 + a2;
      *(int *)0x9dde = *(int *)0x9dde + ((int)a2 >> 0xf) + (unsigned)((unsigned)(v2) + (unsigned)(a2) < (unsigned)(v2));
      v5 = g_1048_c40c;
      v1 = (unsigned *)0x9de2;
      v2 = *v1;
      *v1 = *v1 + 1;
      *(int *)0x9de4 = *(int *)0x9de4 + (unsigned)(0xfffe < v2);
      v5 = g_1048_c40e;
      TilesDugR = TilesDugR + 1;
      v4 = TilesDugR;
      if (0 < v4) {
        v5 = _aFldiv(*(int __far *)&TileTotXR,*(int *)0x9dde,v4,v4 >> 0xf);
        *(int __far *)&TileMassXR = v5;
        v5 = _aFldiv(*(int __far *)&TileTotYR,*(int *)0x9de4,v4,v4 >> 0xf);
        *(int __far *)&TileMassYR = v5;
      }
    }
    SmoothEdgesR(a2,0);
    SmoothEdgesR(a2 + 1,1);
    SmoothEdgesR(a2,2);
    SmoothEdgesR(a2 - 1,1);
    FixExitMapR(a2,1);
    v5 = g_1048_c414;
    LastNewHoleR = a1;
    *(unsigned *)0x8360 = a2;
    v5 = g_1048_c416;
    *(unsigned __far *)&LastNewExitR = a2;
    *(int *)0x8358 = 0;
  }
  return;
}

