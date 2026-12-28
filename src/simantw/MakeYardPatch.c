// 5:41a2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakeYardPatch" is 366 bytes, declared 401
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=49 size=35 slots=14 regs_local=26 regs_eval=0 bytes=290 (patch 0005)
extern int __far CurGndTileID;
extern unsigned char MapA[][64];
extern int __far TERRAINset;
static int g_1048_2928;
static int g_1048_28e9;
extern void __far AddRocks();
extern void __far InitAntLions();
extern void __far InitPillar(void);
extern void __far OverlayTileSet();
extern int __far SRand1(int range);
extern int __far SRand16(void);
extern int __far SRand4(void);

void __far MakeYardPatch(void)

{
  unsigned char v1;
  char v2;
  int v3;
  int v4;
  int l4;
  
  if (TERRAINset != 0) {
    *(int __far *)&CurGndTileID = 1000;
    OverlayTileSet(0,1000);
  }
  v4 = 0;
  do {
    v3 = 0;
    do {
      v1 = SRand16();
      ((unsigned char *)MapA)[v4 + v3] = v1;
      v3 = v3 + 1;
    } while (v3 < 0x40);
    v4 = v4 + 0x40;
  } while (v4 < 0x2000);
  AddRocks();
  v4 = SRand4();
  InitAntLions(v4 + 1);
  InitPillar();
  l4 = 0x14;
  do {
    v4 = SRand1(0x7d);
    v3 = SRand1(0x3d);
    v4 = (v4 + 1) * 0x40 + v3 + 1;
    if (((((unsigned char)((unsigned char *)MapA)[v4] < 0x18) &&
         ((unsigned char)((unsigned char *)&g_1048_2928)[v4] < 0x18)) &&
        ((unsigned char)((unsigned char *)&g_1048_28e9)[v4] < 0x18)) && (*(unsigned char *)(v4 + 0x2929) < 0x18))
    {
      ((unsigned char *)MapA)[v4] = 0x20;
      ((unsigned char *)&g_1048_2928)[v4] = 0x21;
      ((unsigned char *)&g_1048_28e9)[v4] = 0x22;
      *(unsigned char *)(v4 + 0x2929) = 0x23;
    }
    l4 = l4 + -1;
  } while (l4 != 0);
  l4 = 0x1e;
  do {
    v4 = SRand1(0x7d);
    v3 = SRand1(0x3d);
    v4 = (v4 + 1) * 0x40 + v3 + 1;
    if (((unsigned char)((unsigned char *)MapA)[v4] < 0x18) &&
       ((unsigned char)((unsigned char *)&g_1048_2928)[v4] < 0x18)) {
      v2 = SRand1(2);
      v2 = (v2 + '\x12') * '\x02';
      ((unsigned char *)MapA)[v4] = v2;
      ((unsigned char *)&g_1048_2928)[v4] = v2 + '\x01';
    }
    l4 = l4 + -1;
  } while (l4 != 0);
  l4 = 100;
  do {
    v4 = SRand1(0x7d);
    v3 = SRand1(0x3d);
    v4 = (v4 + 1) * 0x40 + v3 + 1;
    if ((unsigned char)((unsigned char *)MapA)[v4] < 0x18) {
      ((unsigned char *)MapA)[v4] = 0x28;
    }
    l4 = l4 + -1;
  } while (l4 != 0);
  l4 = 0x80;
  do {
    v4 = SRand1(0x7d);
    v3 = SRand1(0x3d);
    v4 = (v4 + 1) * 0x40 + v3 + 1;
    if ((unsigned char)((unsigned char *)MapA)[v4] < 0x18) {
      ((unsigned char *)MapA)[v4] = 0x51;
    }
    l4 = l4 + -1;
  } while (l4 != 0);
  return;
}

