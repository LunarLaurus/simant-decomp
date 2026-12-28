// 5:0d86 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DropFoodA" is 282 bytes, declared 292
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=116 size=10 slots=23 regs_local=6 regs_eval=3 bytes=250 (patch 0005)
extern int __far DROPdir;
extern int __far FoodA;
extern unsigned char MapA[][64];
extern int __far TERRAINset;

int __far DropFoodA(int a1,int a2)

{
  unsigned char v1;
  int v2;
  unsigned char v3;
  unsigned char *v4;
  int v5;
  
  v4 = (unsigned char *)MapA + a1 * 0x40 + a2;
  v3 = *v4;
  if (TERRAINset == 1) {
    if (3 < v3) {
      if ((v3 < 8) || (0x17 < v3)) {
        if ((v3 < 0x18) || (0x26 < v3)) {
          if (v3 < 0x40) {
            v2 = 1;
            v5 = a1 << 6;
            v3 = *(unsigned char *)(DROPdir + 0x22be);
            do {
              v1 = ((unsigned char *)MapA)[v5 + a2];
              if (v1 < 4) {
                ((unsigned char *)MapA)[v5 + a2] = (v1 + 6) * '\x04';
                FoodA = FoodA + 1;
                v2 = 0;
              }
              v5 = v5 + (unsigned)v3 * 0x40;
              a2 = a2 + (unsigned)*(unsigned char *)(DROPdir + 0x22c2);
              a1 = a1 + (unsigned)*(unsigned char *)(DROPdir + 0x22be);
              if ((a1 < 0) || (0x7f < a1)) {
                v2 = 0;
              }
              if ((a2 < 0) || (0x3f < a2)) {
                v2 = 0;
              }
            } while (v2);
            return 1;
          }
          return 0;
        }
        goto LAB_1020_0df2;
      }
      v3 = (unsigned char)((int)(v3 - 8) >> 2);
    }
    *v4 = (v3 + 6) * '\x04';
  }
  else {
    if (0x4a < v3) {
      return 0;
    }
    if (v3 < 0x48) {
      *v4 = 0x48;
      goto LAB_1020_0dc1;
    }
LAB_1020_0df2:
    *v4 = *v4 + 1;
  }
LAB_1020_0dc1:
  FoodA = FoodA + 1;
  return 1;
}

