// 7:6a58 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_AddFood" is 586 bytes, declared 513
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=174 size=73 slots=47 regs_local=22 regs_eval=1 bytes=379 (patch 0005)
extern int __far FoodA;
extern int __far FracSineTab;
extern int __far LastFoodDrop;
extern unsigned char LifeA[];
extern unsigned char MapA[];
extern int __far TERRAINset;
static int DAT_1048_c62a;
extern int __far SRand1();
extern int __far SRand128();
extern int __far SRand256();
extern int __far SRand64();
extern int __far SRand8();
extern int __far _aFldiv();
extern void __far myBeginSound();

unsigned __far AddFood(int param_1,int param_2)

{
  unsigned char bVar1;
  int uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  unsigned uVar6;
  int iVar7;
  int iVar8;
  unsigned uVar9;
  int iVar10;
  int bVar11;
  int local_e;
  int local_8;
  unsigned char local_6;
  
  if (param_2 == 1) {
    myBeginSound(0x20,0,0x7e);
  }
  if (param_1 < 0) {
    iVar10 = 0x40;
    iVar4 = SRand1(0x30);
    iVar4 = iVar4 + 8;
    param_1 = 200;
  }
  else {
    iVar10 = SRand128();
    iVar4 = SRand64();
  }
  uVar2 = DAT_1048_c62a;
  LastFoodDrop = iVar10;
  *(int *)0x836c = iVar4;
  iVar5 = SRand8();
  uVar9 = iVar5 + 5U;
  local_e = param_1;
  if (0 < param_1) {
    do {
      uVar6 = SRand256();
      iVar7 = SRand1(iVar5 + 5U);
      uVar9 = uVar6 + 0x40 & 0x7f;
      if (0x3f < uVar9) {
        uVar9 = 0x80 - uVar9;
      }
      if (uVar9 == 0x40) {
        iVar8 = 0x7fff;
      }
      else {
        iVar8 = *(int *)((uVar9 & 0x3f) * 2 + FracSineTab);
      }
      local_6 = (unsigned char)uVar6;
      if (0x7f < (unsigned char)(local_6 + 0x40)) {
        iVar8 = -iVar8;
      }
      iVar8 = _aFldiv((long)iVar8 * (long)iVar7,0x7fff,0);
      iVar8 = iVar8 + iVar10;
      uVar6 = uVar6 & 0x7f;
      if (0x3f < uVar6) {
        uVar6 = 0x80 - uVar6;
      }
      if (uVar6 == 0x40) {
        local_8 = 0x7fff;
      }
      else {
        local_8 = *(int *)((uVar6 & 0x3f) * 2 + (int)*(long __far *)&FracSineTab);
      }
      if (0x7f < local_6) {
        local_8 = -local_8;
      }
      uVar9 = _aFldiv((long)local_8 * (long)iVar7,0x7fff,0);
      iVar7 = uVar9 + iVar4;
      if ((((-1 < iVar8) && (iVar8 < 0x80)) && (-1 < iVar7)) &&
         ((iVar7 < 0x40 && (iVar7 = iVar8 * 0x40 + iVar7, ((unsigned char *)LifeA)[iVar7] == '\0'))))
      {
        bVar1 = ((unsigned char *)MapA)[iVar7];
        uVar6 = (unsigned)bVar1;
        if (TERRAINset == 0) {
          if (bVar1 < 0x18) {
            ((unsigned char *)MapA)[iVar7] = 0x48;
            goto LAB_1030_6c44;
          }
          if (0x47 < bVar1) {
            bVar11 = SBORROW2(uVar6,0x4b);
            iVar8 = uVar6 - 0x4b;
            goto LAB_1030_6c3b;
          }
        }
        else if (bVar1 < 0x18) {
          if (bVar1 < 4) {
            cVar3 = (char)(uVar6 + 6) << 2;
            uVar9 = ((unsigned)(unsigned char)((char)(uVar6 + 6 >> 8)) << 8 | (unsigned char)(cVar3));
            ((unsigned char *)MapA)[iVar7] = cVar3;
          }
          else {
            uVar9 = uVar6 - 8 & 0xfffc;
            cVar3 = (char)uVar9 + '\x18';
            uVar9 = ((unsigned)(unsigned char)((char)(uVar9 >> 8)) << 8 | (unsigned char)(cVar3));
            ((unsigned char *)MapA)[iVar7] = cVar3;
          }
LAB_1030_6c44:
          FoodA = FoodA + 1;
        }
        else if (bVar1 < 0x28) {
          uVar9 = uVar6 / 4;
          bVar11 = SBORROW2(uVar6 % 4,3);
          iVar8 = uVar6 % 4 - 3;
LAB_1030_6c3b:
          if (bVar11 != iVar8 < 0) {
            ((unsigned char *)MapA)[iVar7] = ((unsigned char *)MapA)[iVar7] + '\x01';
            goto LAB_1030_6c44;
          }
        }
      }
      local_e = local_e + -1;
    } while (local_e != 0);
  }
  return uVar9;
}

