// 4:5a1c OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DisplayCard" is 2084 bytes, declared 1725
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=676 size=359 slots=272 regs_local=55 regs_eval=43 bytes=1570 (patch 0005)
static int DAT_1048_c284;
extern void __far WinPrintf();
extern void __far clip_SetWin();
extern void __far clip_SubInclude();
extern int __far db_GetObjectSize();
extern int __far db_LoadObject();
extern void __far db_PurgeObject();
extern void __far db_ReleaseHandle();
extern void __far font_SetFont();
extern long __far mem_Lock();
extern void __far mem_Unlock();
extern int __far memchr();
extern void __far memmove();
extern void __far win_DrawBitMap();
extern void __far win_DrawTitle();
extern void __far win_GetObjRect();
extern void __far win_PrintStyleTextInRect();
extern void __far win_SetColorFromObjNum();
extern void __far win_SetObjFormatStr();

void __far DisplayCard(int param_1)

{
  long lRet1;
  long lRet2;
  unsigned *puVar1;
  unsigned uVar2;
  int *puVar3;
  char *pcVar4;
  int *puVar5;
  unsigned char uVar6;
  char cVar7;
  int uVar8;
  int iVar9;
  int uVar10;
  int uVar11;
  char *pcVar12;
  int *puVar13;
  int *puVar14;
  int iVar15;
  char *pcVar16;
  unsigned *in_DX;
  unsigned *puVar17;
  unsigned char *puVar18;
  int iVar19;
  int *piVar20;
  unsigned *puVar21;
  int bVar22;
  char __far *local_62;
  int __far *local_5e;
  int local_5a;
  int local_58;
  int local_56;
  int local_50;
  int local_4e;
  int local_4c;
  int local_4a;
  int local_48;
  int local_46;
  int local_44;
  int local_42;
  int local_40;
  int local_3a;
  int local_38;
  int local_36;
  unsigned *puStack_34;
  int local_32;
  int local_30;
  int local_2e;
  unsigned *local_2c;
  unsigned *local_2a;
  unsigned *local_28;
  int __far *local_26;
  int local_22;
  char *local_20;
  unsigned *local_1e;
  unsigned local_1c;
  int local_1a;
  unsigned local_18;
  int local_16;
  unsigned *local_14;
  char *local_12;
  char *local_10;
  int local_e;
  char *local_c;
  unsigned *local_a;
  int local_8;
  unsigned *local_6;
  unsigned *local_4;
  
  pcVar16 = (char *)".\n";
  local_18 = 4;
  local_16 = 0;
  *(int *)0xa456 = param_1;
  local_44 = db_LoadObject(param_1,0x11,1);
  if (local_44 != 0) {
    lRet1 = mem_Lock(local_44);
    uVar11 = (int)lRet1;
    *(long *)&local_36 = ((long)((int)(lRet1 >> 16)) << 16 | (unsigned)(uVar11));
    pcVar12 = (char *)db_LoadObject(param_1,0x13,1);
    if (pcVar12 != (char *)0x0) {
      lRet2 = mem_Lock(pcVar12);
      local_a = (unsigned *)(int)lRet2;
      cVar7 = (char)*local_a;
      puVar17 = local_a;
      while (cVar7 != '\0') {
        if ((char)*puVar17 == '_') {
          *(unsigned char *)puVar17 = 0x20;
        }
        puVar17 = (unsigned *)((int)puVar17 + 1);
        pcVar16 = 0;
        local_c = pcVar12;
        cVar7 = (char)*puVar17;
      }
      local_8 = (int)(lRet2 >> 16);
      local_6 = local_a;
      local_4 = (int)(lRet2 >> 16);
      win_SetObjFormatStr(0x501,local_a,(int)(lRet2 >> 16));
      mem_Unlock(pcVar12);
      db_ReleaseHandle(pcVar12);
      win_DrawTitle(0x501);
    }
    win_GetObjRect(0x502,&local_42);
    clip_SetWin(0x500);
    clip_SubInclude(&local_42);
    local_1c = db_GetObjectSize(param_1,0x11);
    local_1a = 0;
    WinPrintf((char *)"Card: %u %ld\n",pcVar16,param_1,local_1c,0);
    win_SetColorFromObjNum(0x502);
    local_5e = (int __far *)((long)(*(int *)&DAT_1048_c284) << 16 | (unsigned)((int *)0xa1b0));
    *(int *)0xa1b0 = 0;
    if ((-1 < local_1a) && ((0 < local_1a || (8 < local_1c)))) {
      do {
        puVar17 = (unsigned *)((unsigned long)*(long *)&local_36 >> 0x10);
        iVar19 = (int)*(long *)&local_36;
        local_32 = *(int *)(local_18 + iVar19);
        local_30 = *(int *)(local_18 + iVar19 + 2);
        uVar11 = local_32;
        uVar10 = local_30;
        bVar22 = 0xfffb < local_18;
        local_18 = local_18 + 4;
        local_16 = local_16 + (unsigned)bVar22;
        ((char *)&local_32)[1] = (char)((unsigned)local_32 >> 8);
        ((char *)&local_30)[1] = (char)((unsigned)local_30 >> 8);
        local_32 = uVar11;
        local_30 = uVar10;
        if ((char)local_32 == 'P') {
          bVar22 = ((char *)&local_32)[1] == 'I';
          if (((bVar22) && ((char)local_30 == 'C')) && (((char *)&local_30)[1] == 'T')) {
            puVar14 = (int *)(local_18 + iVar19);
            puVar13 = &local_5a;
            for (iVar19 = 6; iVar19 != 0; iVar19 = iVar19 + -1) {
              puVar5 = puVar13;
              puVar13 = puVar13 + 1;
              puVar3 = puVar14;
              puVar14 = puVar14 + 1;
              *puVar5 = *puVar3;
            }
            bVar22 = 0xfff3 < local_18;
            local_18 = local_18 + 0xc;
            local_16 = local_16 + (unsigned)bVar22;
            local_4 = (unsigned *)0x0;
            local_6 = (unsigned *)0x0;
            local_a = (unsigned *)0x6;
            iVar19 = 6;
            do {
              puVar17 = local_6;
              local_8 = (unsigned *)((unsigned)(unsigned char)(*(unsigned char *)((int)&local_5a + (int)local_6)) << 8 | (unsigned char)(
                                         (unsigned char)local_8));
              *(unsigned char *)((int)&local_5a + (int)local_6) =
                   *(unsigned char *)((int)&local_5a + 1 + (int)local_6);
              *(unsigned char *)((int)&local_5a + 1 + (int)puVar17) = ((char *)&local_8)[1];
              bVar22 = (unsigned *)0xfffd < local_6;
              local_6 = local_6 + 1;
              local_4 = (unsigned *)((int)local_4 + (unsigned)bVar22);
              iVar19 = iVar19 + -1;
            } while (iVar19 != 0);
            win_DrawBitMap(local_42 + local_56,local_40 + local_58,local_5a);
            win_SetColorFromObjNum(0x502);
            local_14 = (unsigned *)0x0;
            uVar10 = local_30;
            if (0 < local_50) {
              local_10 = (char *)(*(int *)0xa1b0 * 10 + -0x60d0);
              do {
                puVar13 = (int *)(local_18 + local_36);
                pcVar16 = local_10;
                for (iVar19 = 5; iVar19 != 0; iVar19 = iVar19 + -1) {
                  pcVar4 = pcVar16;
                  pcVar16 = pcVar16 + 2;
                  puVar3 = puVar13;
                  puVar13 = puVar13 + 1;
                  *(int *)pcVar4 = *puVar3;
                }
                bVar22 = 0xfff5 < local_18;
                local_18 = local_18 + 10;
                local_16 = local_16 + (unsigned)bVar22;
                local_62 = (char __far *)((long)((char *)"le to skip track.\n") << 16 | (unsigned)(local_10));
                local_c = local_10;
                local_4 = (unsigned *)0x0;
                local_6 = (unsigned *)0x0;
                local_e = 5;
                iVar19 = 5;
                local_a = (unsigned *)((char *)"le to skip track.\n");
                do {
                  pcVar16 = (char *)((int)local_6 + (int)local_10);
                  cVar7 = *pcVar16;
                  local_8 = (unsigned *)((unsigned)(unsigned char)(cVar7) << 8 | (unsigned char)((unsigned char)local_8));
                  *pcVar16 = pcVar16[1];
                  pcVar16[1] = cVar7;
                  bVar22 = (unsigned *)0xfffd < local_6;
                  local_6 = local_6 + 1;
                  local_4 = (unsigned *)((int)local_4 + (unsigned)bVar22);
                  iVar19 = iVar19 + -1;
                } while (iVar19 != 0);
                uVar8 = *(int *)local_62;
                *(int *)local_10 = *(int *)(local_10 + 2);
                uVar11 = *(int *)&DAT_1048_c284;
                *(int *)(local_10 + 2) = uVar8;
                uVar8 = *(int *)(local_10 + 4);
                *(int *)(local_10 + 4) = *(int *)(local_10 + 6);
                *(int *)(local_10 + 6) = uVar8;
                *local_5e = *local_5e + 1;
                local_10 = local_10 + 10;
                local_14 = (unsigned *)((int)local_14 + 1);
                pcVar16 = 0;
              } while ((int)local_14 < local_50);
            }
          }
        }
        else if ((char)local_32 == 'T') {
          bVar22 = ((char *)&local_32)[1] == 'E';
          if (((bVar22) && ((char)local_30 == 'X')) && (((char *)&local_30)[1] == 'T')) {
            puVar14 = (int *)(local_18 + iVar19);
            puVar13 = &local_4e;
            for (iVar19 = 5; iVar19 != 0; iVar19 = iVar19 + -1) {
              puVar5 = puVar13;
              puVar13 = puVar13 + 1;
              puVar3 = puVar14;
              puVar14 = puVar14 + 1;
              *puVar5 = *puVar3;
            }
            bVar22 = 0xfff5 < local_18;
            local_18 = local_18 + 10;
            local_16 = local_16 + (unsigned)bVar22;
            local_4 = (unsigned *)0x0;
            local_6 = (unsigned *)0x0;
            local_a = (unsigned *)0x5;
            iVar19 = 5;
            do {
              puVar21 = local_6;
              local_8 = (unsigned *)((unsigned)(unsigned char)(*(unsigned char *)((int)&local_4e + (int)local_6)) << 8 | (unsigned char)(
                                         (unsigned char)local_8));
              *(unsigned char *)((int)&local_4e + (int)local_6) =
                   *(unsigned char *)((int)&local_4e + 1 + (int)local_6);
              *(unsigned char *)((int)&local_4e + 1 + (int)puVar21) = ((char *)&local_8)[1];
              bVar22 = (unsigned *)0xfffd < local_6;
              local_6 = local_6 + 1;
              local_4 = (unsigned *)((int)local_4 + (unsigned)bVar22);
              iVar19 = iVar19 + -1;
            } while (iVar19 != 0);
            local_14 = (unsigned *)0x0;
            uVar10 = local_30;
            if (0 < local_46) {
              do {
                iVar9 = local_4a;
                iVar19 = local_4e;
                local_22 = *(int *)(local_18 + (int)*(long *)&local_36);
                bVar22 = 0xfffd < local_18;
                local_18 = local_18 + 2;
                local_16 = local_16 + (unsigned)bVar22;
                local_4 = (unsigned *)0x0;
                local_6 = (unsigned *)0x0;
                iVar15 = 1;
                do {
                  puVar21 = local_6;
                  local_8 = (unsigned *)((unsigned)(unsigned char)(*(unsigned char *)((int)&local_22 + (int)local_6)) << 8 | (unsigned char)(
                                             (unsigned char)local_8));
                  *(unsigned char *)((int)&local_22 + (int)local_6) =
                       *(unsigned char *)((int)&local_22 + 1 + (int)local_6);
                  *(unsigned char *)((int)&local_22 + 1 + (int)puVar21) = ((char *)&local_8)[1];
                  bVar22 = (unsigned *)0xfffd < local_6;
                  local_6 = local_6 + 1;
                  local_4 = (unsigned *)((int)local_4 + (unsigned)bVar22);
                  iVar15 = iVar15 + -1;
                } while (iVar15 != 0);
                local_4e = local_4c;
                local_4c = iVar19;
                local_4a = local_48;
                local_48 = iVar9;
                local_3a = db_LoadObject(local_22,10,1);
                if (local_3a != 0) {
                  local_2e = mem_Lock(local_3a);
                  local_2c = puVar17;
                  local_38 = db_LoadObject(local_22,0x15,1);
                  if (local_38 == 0) {
                    ((int *)&local_26)[1] = (unsigned *)0x0;
                    local_2a = (unsigned *)0x0;
                    local_28 = (unsigned *)0x0;
                    piVar20 = (int *)0x0;
                  }
                  else {
                    ((int *)&local_26)[0] = (int *)mem_Lock(local_38);
                    local_4 = (unsigned *)0x0;
                    local_6 = (unsigned *)0x0;
                    ((int *)&local_26)[1] = puVar17;
                    local_c = (char *)db_GetObjectSize(local_22,0x15);
                    local_a = (unsigned *)0x0;
                    if (local_c != (char *)0x0) {
                      local_e = 0;
                      local_10 = (char *)(CONCAT12((char *)0xfffe < local_c,local_c + 1) >> 1);
                      local_12 = (char *)((local_10 != (char *)0x0) - 1);
                      pcVar16 = local_12;
                      pcVar12 = local_10;
                      do {
                        do {
                          puVar18 = (unsigned char *)((int)local_6 + (int)(int *)local_26);
                          uVar6 = *puVar18;
                          local_8 = (unsigned *)((unsigned)(unsigned char)(uVar6) << 8 | (unsigned char)((unsigned char)local_8));
                          *puVar18 = puVar18[1];
                          puVar18[1] = uVar6;
                          bVar22 = (unsigned *)0xfffd < local_6;
                          local_6 = local_6 + 1;
                          local_4 = (unsigned *)((int)local_4 + (unsigned)bVar22);
                          pcVar12 = pcVar12 + -1;
                        } while (pcVar12 != (char *)0x0);
                        pcVar16 = pcVar16 + -1;
                      } while (-1 < (int)pcVar16);
                    }
                    if (((int *)&local_26)[1] == (unsigned *)0x0 && (int *)local_26 == (int *)0x0) {
                      local_2a = (unsigned *)0x0;
                      local_28 = (unsigned *)0x0;
                    }
                    else {
                      local_2a = (unsigned *)((int *)local_26 + 1);
                      local_28 = ((int *)&local_26)[1];
                    }
                    local_14 = (unsigned *)0x0;
                    piVar20 = (int *)local_26;
                    pcVar16 = 0;
                    if (0 < *(int *)local_26) {
                      local_14 = (unsigned *)*(int *)local_26;
                      puVar17 = local_2a;
                      puVar21 = local_14;
                      do {
                        uVar2 = *puVar17;
                        *puVar17 = puVar17[1];
                        puVar17[1] = uVar2;
                        puVar17 = puVar17 + 10;
                        puVar21 = (unsigned *)((int)puVar21 + -1);
                        local_8 = local_14;
                        local_6 = local_2a;
                        local_4 = local_28;
                      } while (puVar21 != (unsigned *)0x0);
                    }
                  }
                  puVar21 = local_28;
                  local_12 = (char *)db_GetObjectSize(local_22,10);
                  local_26 = (int __far *)((long)(((int *)&local_26)[1]) << 16 | (unsigned)(piVar20));
                  while( 1 ) {
                    iVar19 = local_2e;
                    pcVar12 = (char *)memchr(local_2e,local_2c,0,local_12 + -4);
                    puVar17 = (unsigned *)((unsigned)puVar21 | (unsigned)pcVar12);
                    local_1e = puVar21;
                    if (puVar17 == (unsigned *)0x0) break;
                    cVar7 = *pcVar12;
                    local_c = pcVar12;
                    for (local_4 = (unsigned *)(pcVar12 + -iVar19);
                        (cVar7 < ' ' && (pcVar16 = 0, (int)local_4 < (int)(local_12 + -4)));
                        local_4 = (unsigned *)((int)local_4 + 1)) {
                      local_c = local_c + 1;
                      cVar7 = *local_c;
                    }
                    local_20 = pcVar12;
                    local_a = puVar21;
                    memmove(pcVar12,puVar21,local_c,puVar21,(int)local_12 - (int)local_4);
                    if ((((int *)&local_26)[1] != (unsigned *)0x0 || (int *)local_26 != (int *)0x0) &&
                       (local_10 = (char *)0x0, pcVar16 = 0, 0 < *local_26)) {
                      local_6 = local_28;
                      local_e = *local_26;
                      puVar21 = local_2a;
                      iVar19 = local_e;
                      do {
                        puVar17 = (unsigned *)((int)local_4 >> 0xf);
                        if (((int)puVar17 <= (int)puVar21[1]) &&
                           (((int)puVar17 < (int)puVar21[1] || (local_4 <= (unsigned *)*puVar21)))) {
                          puVar1 = puVar21;
                          uVar2 = *puVar1;
                          *puVar1 = *puVar1 - ((int)local_c - (int)local_20);
                          puVar21[1] = (puVar21[1] + (unsigned)(local_c < local_20)) -
                                       (unsigned)(uVar2 < (unsigned)((int)local_c - (int)local_20));
                          puVar17 = (unsigned *)-(unsigned)(local_c < local_20);
                        }
                        puVar21 = puVar21 + 10;
                        iVar19 = iVar19 + -1;
                      } while (iVar19 != 0);
                    }
                    local_12 = local_20 + ((int)local_12 - (int)local_c);
                    puVar21 = puVar17;
                  }
                  local_4e = local_4e + local_42;
                  local_4c = local_4c + local_40;
                  local_4a = local_4a + local_42;
                  local_48 = local_48 + local_40;
                  win_PrintStyleTextInRect
                            (local_2e,local_2c,(int *)local_26,((int *)&local_26)[1],&local_4e);
                  font_SetFont(0);
                  if (local_38 != 0) {
                    mem_Unlock(local_38);
                    db_PurgeObject(local_22,0x15);
                  }
                  mem_Unlock(local_3a);
                  db_PurgeObject(local_22,10);
                }
                local_14 = (unsigned *)((int)local_14 + 1);
                uVar10 = local_30;
              } while ((int)local_14 < local_46);
            }
          }
        }
        else {
          WinPrintf((char *)"Unknown Resource.\n",pcVar16);
          local_18 = local_1c;
          local_16 = local_1a;
          uVar10 = local_30;
        }
        local_30 = uVar10;
        iVar19 = local_16 + (unsigned)(0xfffb < local_18);
      } while ((iVar19 < local_1a) || ((iVar19 <= local_1a && (local_18 + 4 < local_1c))));
    }
    mem_Unlock(local_44);
    db_ReleaseHandle(local_44);
    return;
  }
  WinPrintf((char *)"Card Resource not found.\n",
            (char *)".\n");
  return;
}

