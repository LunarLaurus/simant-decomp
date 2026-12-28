// 5:1914 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DigMyTile" is 504 bytes, declared 498
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=133 size=6 slots=22 regs_local=27 regs_eval=1 bytes=344 (patch 0005)
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern int __far TileMassXR;
extern int __far TileMassYR;
extern long __far TileTotXR;
extern long __far TileTotYR;
extern int __far TilesDugR;
static int g_1048_58e9;
static int g_1048_c40a;
static int g_1048_c40c;
static int g_1048_c40e;
extern void __far DigTileB(int x, int y);
extern void __far FixExitMapR(int x, int y);
extern int __far IsItDigable(int plane, int x, int y);
extern int __far IsItDirt(int tile);
extern void __far MakeNewHoleB(int a1);
extern void __far MakeNewHoleR(int x);
extern int __far SRand8(void);
extern void __far SmoothEdgesR(int x, int y);
extern int __far _aFldiv();

void __far DigMyTile(int a1, int a2, int a3)

{
  unsigned *v1;
  unsigned v2;
  unsigned char v3;
  int v4;
  int v5;
  int v6;
  
  v4 = IsItDigable(a1,a2,a3);
  if (v4 == 0) {
    return;
  }
  if (a1 == 2) {
    if ((int)a3 < 2) {
      ((unsigned char *)MapB)[a2 * 0x40] = 0x18;
      MakeNewHoleB(a2);
      if (a3 != 1) {
        return;
      }
    }
    DigTileB(a2,a3);
    return;
  }
  if ((int)a3 < 2) {
    ((unsigned char *)MapR)[a2 * 0x40] = 0x18;
    MakeNewHoleR(a2);
    if (a3 != 1) {
      return;
    }
    v4 = IsItDirt(((unsigned char *)&g_1048_58e9)[a2 * 0x40]);
    if (v4 == 0) goto LAB_1020_1ac4;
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
    if (v4 < 1) goto LAB_1020_1ac4;
    v6 = v4 >> 0xf;
    v5 = _aFldiv(*(int __far *)&TileTotXR,*(int *)0x9dde,v4,v6);
    *(int __far *)&TileMassXR = v5;
  }
  else {
    v4 = IsItDirt(((unsigned char *)MapR)[a2 * 0x40 + a3]);
    if (v4 == 0) goto LAB_1020_1ac4;
    v3 = SRand8();
    ((unsigned char *)MapR)[a2 * 0x40 + a3] = v3;
    v5 = g_1048_c40a;
    v1 = (unsigned *)0x9ddc;
    v2 = *v1;
    *v1 = *v1 + a2;
    *(int *)0x9dde = *(int *)0x9dde + ((int)a2 >> 0xf) + (unsigned)((unsigned)(v2) + (unsigned)(a2) < (unsigned)(v2));
    v5 = g_1048_c40c;
    v1 = (unsigned *)0x9de2;
    v2 = *v1;
    *v1 = *v1 + a3;
    *(int *)0x9de4 = *(int *)0x9de4 + ((int)a3 >> 0xf) + (unsigned)((unsigned)(v2) + (unsigned)(a3) < (unsigned)(v2));
    v5 = g_1048_c40e;
    TilesDugR = TilesDugR + 1;
    v4 = TilesDugR;
    if (v4 < 1) goto LAB_1020_1ac4;
    v6 = v4 >> 0xf;
    v5 = _aFldiv(*(int __far *)&TileTotXR,*(int *)0x9dde,v4,v6);
    *(int __far *)&TileMassXR = v5;
  }
  v5 = _aFldiv(*(int __far *)&TileTotYR,*(int *)0x9de4,v4,v6);
  *(int __far *)&TileMassYR = v5;
LAB_1020_1ac4:
  SmoothEdgesR(a2,a3 - 1);
  SmoothEdgesR(a2 + 1,a3);
  SmoothEdgesR(a2,a3 + 1);
  SmoothEdgesR(a2 - 1,a3);
  FixExitMapR(a2,a3);
  return;
}

