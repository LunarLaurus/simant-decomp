// 7:6a58 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_AddFood" is 588 bytes, declared 513
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=177 size=75 slots=47 regs_local=21 regs_eval=1 bytes=409 (patch 0005)
extern int __far FoodA;
extern int __far * __far FracSineTab;
extern int __far LastFoodDrop;
extern unsigned char LifeA[][64];
extern unsigned char MapA[][64];
extern int __far TERRAINset;
static int g_1048_c62a;
extern int __far SRand1(int range);
extern int __far SRand128(void);
extern int __far SRand256();
extern int __far SRand64();
extern int __far SRand8(void);
extern int __far _aFldiv();
extern void __far myBeginSound(int sound, int a, int volume);

unsigned __far AddFood(int a1,int a2)

{
  unsigned char v1;
  int v2;
  char v3;
  int v4;
  int v5;
  unsigned v6;
  int v7;
  int v8;
  unsigned v9;
  int v10;
  int v11;
  int le;
  int l8;
  unsigned char l6;
  
  if (a2 == 1) {
    myBeginSound(0x20,0,0x7e);
  }
  if (a1 < 0) {
    v10 = 0x40;
    v4 = SRand1(0x30);
    v4 = v4 + 8;
    a1 = 200;
  }
  else {
    v10 = SRand128();
    v4 = SRand64();
  }
  v2 = g_1048_c62a;
  LastFoodDrop = v10;
  *(int *)0x836c = v4;
  v5 = SRand8();
  v9 = v5 + 5U;
  le = a1;
  if (0 < a1) {
    do {
      v6 = SRand256();
      v7 = SRand1(v5 + 5U);
      v9 = v6 + 0x40 & 0x7f;
      if (0x3f < v9) {
        v9 = 0x80 - v9;
      }
      if (v9 == 0x40) {
        v8 = 0x7fff;
      }
      else {
        v8 = *(int *)((v9 & 0x3f) * 2 + FracSineTab);
      }
      l6 = (unsigned char)v6;
      if (0x7f < (unsigned char)(l6 + 0x40)) {
        v8 = -v8;
      }
      v8 = _aFldiv((long)v8 * (long)v7,0x7fff,0);
      v8 = v8 + v10;
      v6 = v6 & 0x7f;
      if (0x3f < v6) {
        v6 = 0x80 - v6;
      }
      if (v6 == 0x40) {
        l8 = 0x7fff;
      }
      else {
        l8 = *(int *)((v6 & 0x3f) * 2 + (int)*(long __far *)&FracSineTab);
      }
      if (0x7f < l6) {
        l8 = -l8;
      }
      v9 = _aFldiv((long)l8 * (long)v7,0x7fff,0);
      v7 = v9 + v4;
      if ((((-1 < v8) && (v8 < 0x80)) && (-1 < v7)) &&
         ((v7 < 0x40 && (v7 = v8 * 0x40 + v7, ((unsigned char *)LifeA)[v7] == '\0'))))
      {
        v1 = ((unsigned char *)MapA)[v7];
        v6 = (unsigned)v1;
        if (TERRAINset == 0) {
          if (v1 < 0x18) {
            ((unsigned char *)MapA)[v7] = 0x48;
            goto LAB_1030_6c44;
          }
          if (0x47 < v1) {
            v11 = SBORROW2(v6,0x4b);
            v8 = v6 - 0x4b;
            goto LAB_1030_6c3b;
          }
        }
        else if (v1 < 0x18) {
          if (v1 < 4) {
            v3 = (char)(v6 + 6) << 2;
            v9 = ((unsigned)(unsigned char)((char)(v6 + 6 >> 8)) << 8 | (unsigned char)(v3));
            ((unsigned char *)MapA)[v7] = v3;
          }
          else {
            v9 = v6 - 8 & 0xfffc;
            v3 = (char)v9 + '\x18';
            v9 = ((unsigned)(unsigned char)((char)(v9 >> 8)) << 8 | (unsigned char)(v3));
            ((unsigned char *)MapA)[v7] = v3;
          }
LAB_1030_6c44:
          FoodA = FoodA + 1;
        }
        else if (v1 < 0x28) {
          v9 = v6 / 4;
          v11 = SBORROW2(v6 % 4,3);
          v8 = v6 % 4 - 3;
LAB_1030_6c3b:
          if (v11 != v8 < 0) {
            ((unsigned char *)MapA)[v7] = ((unsigned char *)MapA)[v7] + '\x01';
            goto LAB_1030_6c44;
          }
        }
      }
      le = le + -1;
    } while (le != 0);
  }
  return v9;
}

