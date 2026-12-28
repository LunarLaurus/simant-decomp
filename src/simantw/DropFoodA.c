// 5:0d86 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DropFoodA" is 290 bytes, declared 292
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=96 size=2 slots=11 regs_local=4 regs_eval=5 bytes=260 (patch 0005)
extern int __far DROPdir;
extern int __far FoodA;
extern unsigned char MapA[][64];
extern int __far TERRAINset;

long __far DropFoodA(int a1,int a2)

{
    int copy_a1 = a1;
  int v1;
  int v2;
  int v3;
  unsigned char *v4;
  unsigned int v5;
  
  v4 = (unsigned char *)MapA + copy_a1 * 0x40 + a2;
  v3 = *v4;
  if (TERRAINset == 1) {
    if (3 < v3) {
      if ((v3 < 8) || (0x17 < v3)) {
        if ((v3 < 0x18) || (0x26 < v3)) {
          if (v3 < 0x40) {
            v2 = 1;
            v5 = copy_a1 << 6;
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
              copy_a1 = copy_a1 + (unsigned)*(unsigned char *)(DROPdir + 0x22be);
              if ((copy_a1 < 0) || (0x7f < copy_a1)) {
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

