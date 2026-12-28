// 5:3120 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeHousePatch" is 722 bytes, declared 742
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=280 size=20 slots=13 regs_local=4 regs_eval=0 bytes=478 (patch 0005)
extern int __far CurGndTileID;
extern int __far DROPdir;
extern unsigned char MapA[][64];
extern int __far TERRAINset;
static int g_1048_2efc;
static int g_1048_2356;
static int g_1048_3315;
static int g_1048_2ee8;
static int g_1048_30fc;
static int g_1048_2360;
static int g_1048_329f;
static int g_1048_3372;
static int g_1048_300a;
static int g_1048_3bca;
extern void CarpetFloorL(void);
extern void CarpetFloorR(void);
extern void __far FillMapLegs();
extern void __far FloorTiles(void);
extern void __far InitAntLions();
extern void __far InitPillar(void);
extern void __far MakeKitchenWall(void);
extern void __far MakeSink();
extern void __far OverlayTileSet();

void __far MakeHousePatch(int a1)

{
  unsigned char *v1;
  int *v2;
  int v3;
  int *v4;
  char *v5;
  int v6;
  int v7;
  unsigned char *v8;
  int *v9;
  int l6;
  
  if (TERRAINset != 1) {
    *(int __far *)&CurGndTileID = 0x3e9;
    OverlayTileSet(0,0x3e9);
  }
  InitAntLions(0);
  InitPillar();
  switch(a1) {
  case 0:
    MakeKitchenWall();
    MakeSink();
    break;
  default:
    MakeKitchenWall();
    break;
  case 2:
  case 3:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x21:
  case 0x22:
  case 0x23:
    FloorTiles();
    break;
  case 4:
  case 10:
  case 0xb:
  case 0xd:
  case 0xe:
    CarpetFloorL();
    break;
  case 5:
    CarpetFloorL();
    v4 = (int *)&g_1048_2efc;
    do {
      v9 = v4;
      for (v3 = 0x16; v3 != 0; v3 = v3 + -1) {
        v2 = v9;
        v9 = v9 + 1;
        *v2 = 0x202;
      }
      v4 = v4 + 0x20;
    } while (v4 < (int *)0x3a7d);
    v6 = 0;
    v3 = 0;
    do {
      v7 = 0;
      v8 = (unsigned char *)&g_1048_2356 + v3;
      do {
        v1 = v8;
        v8 = v8 + 3;
        ((unsigned char *)&g_1048_3315)[v6 + v7] = *v1;
        v7 = v7 + 1;
      } while (v7 < 3);
      v3 = v3 + 1;
      v6 = v6 + 0x40;
    } while (v6 < 0xc0);
    break;
  case 6:
    CarpetFloorL();
    v4 = (int *)&g_1048_2ee8;
    do {
      v9 = v4;
      for (v3 = 0x20; v3 != 0; v3 = v3 + -1) {
        v2 = v9;
        v9 = v9 + 1;
        *v2 = 0x202;
      }
      v4 = v4 + 0x20;
    } while (v4 < (int *)0x3a69);
    v6 = 0;
    v3 = 0;
    do {
      v7 = 0;
      v8 = (unsigned char *)&g_1048_2356 + v3;
      do {
        v1 = v8;
        v8 = v8 + 3;
        ((unsigned char *)&g_1048_30fc)[v6 + v7] = *v1;
        v7 = v7 + 1;
      } while (v7 < 3);
      v3 = v3 + 1;
      v6 = v6 + 0x40;
    } while (v6 < 0xc0);
    v6 = 0;
    v3 = 0;
    do {
      v7 = 0;
      v5 = (unsigned char *)&g_1048_2360 + v3;
      do {
        if (*v5 != '\0') {
          ((unsigned char *)&g_1048_329f)[v6 + v7] = *v5;
        }
        v5 = v5 + 3;
        v7 = v7 + 1;
      } while (v7 < 3);
      v3 = v3 + 1;
      v6 = v6 + 0x40;
    } while (v6 < 0xc0);
    break;
  case 7:
    CarpetFloorL();
    v4 = (int *)&g_1048_2ee8;
    do {
      v9 = v4;
      for (v3 = 10; v3 != 0; v3 = v3 + -1) {
        v2 = v9;
        v9 = v9 + 1;
        *v2 = 0x202;
      }
      *(unsigned char *)v9 = 2;
      v4 = v4 + 0x20;
    } while (v4 < (int *)0x3a69);
    v6 = 0;
    v3 = 0;
    do {
      v7 = 0;
      v5 = (unsigned char *)&g_1048_2360 + v3;
      do {
        if (*v5 != '\0') {
          ((unsigned char *)&g_1048_3372)[v6 + v7] = *v5;
        }
        v5 = v5 + 3;
        v7 = v7 + 1;
      } while (v7 < 3);
      v3 = v3 + 1;
      v6 = v6 + 0x40;
    } while (v6 < 0xc0);
    return;
  case 8:
    CarpetFloorL();
    FillMapLegs(0x18,0x36,0xf,0x2d,2);
    l6 = 0;
    v3 = 0;
    do {
      v6 = 0;
      v5 = (unsigned char *)&g_1048_2360 + l6;
      do {
        if (*v5 != '\0') {
          ((unsigned char *)&g_1048_300a)[v3 + v6] = *v5;
        }
        v5 = v5 + 3;
        v6 = v6 + 1;
      } while (v6 < 3);
      l6 = l6 + 1;
      v3 = v3 + 0x40;
    } while (v3 < 0xc0);
    return;
  case 9:
    v4 = (int *)MapA;
    do {
      v9 = v4;
      for (v3 = 0x20; v3 != 0; v3 = v3 + -1) {
        v2 = v9;
        v9 = v9 + 1;
        *v2 = 0x303;
      }
      v4 = v4 + 0x20;
    } while (v4 < (int *)0x48a9);
    goto LAB_1020_33f7;
  case 0xc:
    CarpetFloorL();
    FillMapLegs(0x2d,0x5f,8,0x2e,2);
    return;
  case 0xf:
    CarpetFloorL();
    FillMapLegs(0x32,100,10,0x2d,2);
    l6 = 0;
    v3 = 0;
    do {
      v6 = 0;
      v8 = (unsigned char *)&g_1048_2356 + l6;
      do {
        v1 = v8;
        v8 = v8 + 3;
        ((unsigned char *)&g_1048_3bca)[v3 + v6] = *v1;
        v6 = v6 + 1;
      } while (v6 < 3);
      l6 = l6 + 1;
      v3 = v3 + 0x40;
    } while (v3 < 0xc0);
    return;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
    CarpetFloorR();
    return;
  case 0x24:
  case 0x25:
    v4 = (int *)MapA;
    do {
      v9 = v4;
      for (v3 = 0x20; v3 != 0; v3 = v3 + -1) {
        v2 = v9;
        v9 = v9 + 1;
        *v2 = 0;
      }
      v4 = v4 + 0x20;
    } while (v4 < (int *)0x48a9);
LAB_1020_33f7:
    *(int __far *)&DROPdir = 2;
  }
  return;
}

