// 7:3f8a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoSow" is 316 bytes, declared 315
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=52 size=1 slots=15 regs_local=6 regs_eval=11 bytes=186 (patch 0005)
extern unsigned char LifeA[][64];
extern unsigned char MapA[][64];
extern int __far SowDir[];
extern int __far SowSave[];
extern unsigned char __far SowTab[];
extern int __far SowX[];
extern int __far SowY[];
static int g_1048_c576;
static int g_1048_c574;
extern int __far IsValidA(int x, int y);
extern int __far SRand1(int range);
extern int __far SRand4(void);

void __far DoSow(void)

{
  unsigned char v1;
  int v2;
  char v3;
  int v4;
  int v5;
  unsigned v6;
  int *v7;
  int v8;
  int v9;
  int __far *l12;
  int __far *lc;
  int __far *l8;
  
  v8 = 0;
  do {
    v4 = SRand4();
    if (v4 != 0) {
      v4 = SRand4();
      if (v4 == 0) {
        v3 = SRand1(3);
        v6 = (unsigned char)((*(char __far *)((char __far *)&SowDir + v8) + v3) - 1) & 7;
        *(unsigned __far *)((char __far *)&SowDir + v8) = v6;
        ((unsigned char *)MapA)[*(int __far *)((char __far *)&SowY + v8) + *(int __far *)((char __far *)&SowX + v8) * 0x40] =
             *(unsigned char __far *)((char __far *)&SowTab + v6);
      }
      v2 = g_1048_c576;
      v7 = (int *)(v8 + -0x6426);
      l8 = (int __far *)((long)(g_1048_c576) << 16 | (unsigned)(v7));
      v9 = (int)((char *)*(int __far *)((char __far *)&SowDir + v8))[8] + *v7;
      lc = (int __far *)((long)(g_1048_c574) << 16 | (unsigned)((int *)(v8 + -0x6438)));
      v4 = (int)*(char *)*(int __far *)((char __far *)&SowDir + v8) + *(int __far *)((char __far *)&SowX + v8);
      v5 = IsValidA(v4,v9);
      if (((v5 != 0) && (v5 = v4 * 0x40 + v9, ((unsigned char *)LifeA)[v5] == '\0')) &&
         (v1 = ((unsigned char *)MapA)[v5], v1 < 0x10)) {
        l12 = (int __far *)((long)(v2) << 16 | (unsigned)(v7));
        ((unsigned char *)MapA)[*lc * 0x40 + *l8] = *(unsigned char __far *)((char __far *)&SowSave + v8);
        *(unsigned __far *)((char __far *)&SowSave + v8) = (unsigned)v1;
        ((unsigned char *)MapA)[v5] = *(unsigned char *)(*(int __far *)((char __far *)&SowDir + v8) + -0x7570);
        *lc = v4;
        *l12 = v9;
      }
    }
    v8 = v8 + 2;
  } while (v8 < 6);
  return;
}

