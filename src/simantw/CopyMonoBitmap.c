// 2:2bb2 OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_CopyMonoBitmap" is 698 bytes, declared 801
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=371 size=103 slots=168 regs_local=27 regs_eval=8 bytes=669 (patch 0005)
void __far
CopyMonoBitmap(unsigned param_1,int param_2,unsigned param_3,int param_4,int param_5,int param_6,int param_7
              ,unsigned param_8,unsigned param_9,int param_10)

{
  unsigned char *pbVar1;
  int *puVar2;
  int *puVar3;
  unsigned char bVar4;
  int iVar5;
  int iVar6;
  unsigned uVar7;
  int iVar8;
  unsigned uVar9;
  unsigned uVar10;
  unsigned uVar11;
  unsigned uVar12;
  int *puVar13;
  int *puVar14;
  int iVar15;
  int iVar16;
  unsigned char local_14;
  unsigned char local_10;
  signed char local_e;
  int local_c;
  int local_a;
  
  iVar5 = (int)(param_6 + 0x1f + (param_6 + 0x1f >> 0xf & 0x1fU)) >> 5;
  iVar6 = iVar5 * 4;
  uVar7 = (int)(param_8 + 7 + ((int)(param_8 + 7) >> 0xf & 7U)) >> 3;
  iVar8 = param_7;
  if (param_5 < param_7) {
    iVar8 = param_5;
  }
  uVar9 = param_9 & 7;
  iVar15 = (int)param_9 >> 3;
  if ((param_9 & 7) == 0) {
    iVar5 = iVar15 + iVar5 * -4;
    uVar9 = -iVar5;
    if (-uVar7 != iVar5 && (int)uVar7 <= (int)uVar9) {
      uVar9 = uVar7;
    }
    for (local_a = 0; local_a < iVar8; local_a = local_a + 1) {
      uVar12 = (local_a + param_10) * iVar6 + iVar15;
      puVar13 = (int *)(uVar12 + param_1);
      iVar5 = (((int)uVar12 >> 0xf) + (unsigned)((unsigned)(uVar12) + (unsigned)(param_1) < (unsigned)(uVar12))) * 0x10 + param_2;
      uVar12 = ((param_7 - local_a) + -1) * uVar7;
      puVar14 = (int *)(uVar12 + param_3);
      iVar16 = (((int)uVar12 >> 0xf) + (unsigned)((unsigned)(uVar12) + (unsigned)(param_3) < (unsigned)(uVar12))) * 0x10 + param_4;
      for (uVar12 = uVar9 >> 1; uVar12 != 0; uVar12 = uVar12 - 1) {
        puVar3 = puVar13;
        puVar13 = puVar13 + 1;
        puVar2 = puVar14;
        puVar14 = puVar14 + 1;
        *puVar3 = *puVar2;
      }
      for (uVar12 = (unsigned)((uVar9 & 1) != 0); uVar12 != 0; uVar12 = uVar12 - 1) {
        puVar3 = puVar13;
        puVar13 = (int *)((int)puVar13 + 1);
        puVar2 = puVar14;
        puVar14 = (int *)((int)puVar14 + 1);
        *(unsigned char *)puVar3 = *(unsigned char *)puVar2;
      }
    }
  }
  else {
    for (local_a = 0; local_a < iVar8; local_a = local_a + 1) {
      for (local_c = 0; local_e = (signed char)uVar9, local_c < (int)(uVar7 - 1); local_c = local_c + 1) {
        uVar12 = ((param_7 - local_a) + -1) * uVar7 + local_c;
        uVar11 = uVar12 + 1;
        uVar11 = ((unsigned)(unsigned char)(*(unsigned char *)(uVar12 + param_3)) << 8 | (unsigned char)(*(unsigned char *)(uVar11 + param_3))) >>
                 local_e;
        uVar12 = (local_a + param_10) * iVar6 + iVar15 + local_c;
        iVar5 = (((int)uVar12 >> 0xf) + (unsigned)((unsigned)(uVar12) + (unsigned)(param_1) < (unsigned)(uVar12))) * 0x10 + param_2;
        pbVar1 = (unsigned char *)(uVar12 + param_1);
        *pbVar1 = *pbVar1 ^ ((unsigned char)(uVar11 >> 8) ^ *(unsigned char *)(uVar12 + param_1)) &
                            *(unsigned char *)(uVar9 * 2 + -0x4573);
        uVar12 = uVar12 + 1;
        if ((local_c - uVar7 == -1) && ((param_8 & 7) != 0)) {
          bVar4 = (unsigned char)(*(int *)((param_8 & 7) * 2 + -0x4564) >> local_e) &
                  *(unsigned char *)(uVar9 * 2 + -0x4574);
        }
        else {
          bVar4 = *(unsigned char *)(uVar9 * 2 + -0x4574);
        }
        uVar10 = (local_a + param_10) * iVar6 + iVar15 + local_c + 1;
        *(unsigned char *)(uVar10 + param_1) =
             *(unsigned char *)(uVar10 + param_1) ^ ((unsigned char)uVar11 ^ *(unsigned char *)(uVar12 + param_1)) & bVar4;
      }
      uVar12 = ((param_7 - local_a) + -1) * uVar7 + local_c;
      iVar5 = (unsigned)*(unsigned char *)(uVar12 + param_3) << (8U - local_e & 0x1f);
      if ((int)uVar7 < 2) {
        uVar12 = (local_a + param_10) * iVar6 + iVar15 + local_c;
        iVar16 = (((int)uVar12 >> 0xf) + (unsigned)((unsigned)(uVar12) + (unsigned)(param_1) < (unsigned)(uVar12))) * 0x10 + param_2;
        pbVar1 = (unsigned char *)(uVar12 + param_1);
        *pbVar1 = *pbVar1 ^ ((unsigned char)((unsigned)iVar5 >> 8) ^ *(unsigned char *)(uVar12 + param_1)) &
                            *(unsigned char *)(uVar9 * 2 + -0x4573);
      }
      uVar12 = (local_a + param_10) * iVar6 + iVar15 + local_c + 1;
      local_14 = (unsigned char)iVar5;
      local_14 = *(unsigned char *)(uVar12 + param_1) ^ local_14;
      if ((param_8 & 7) == 0) {
        local_10 = local_14 & *(unsigned char *)(uVar9 * 2 + -0x4574);
      }
      else {
        local_10 = local_14 & *(char *)((param_8 & 7) * 2 + -0x4564) << (8U - local_e & 0x1f) &
                   *(unsigned char *)(uVar9 * 2 + -0x4574);
      }
      uVar12 = (local_a + param_10) * iVar6 + iVar15 + local_c + 1;
      *(unsigned char *)(uVar12 + param_1) = *(unsigned char *)(uVar12 + param_1) ^ local_10;
    }
  }
  return;
}

