// 3:1d6a OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawSpider" is 1536 bytes, declared 1402
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=384 size=134 slots=88 regs_local=31 regs_eval=28 bytes=1056 (patch 0005)
extern int __far BodX;
extern int __far BodY;
extern int __far CurBalloonCnt;
extern int __far CurBalloonFlags;
extern int __far CurBalloonMsgs;
extern int __far CurBalloonPlane;
extern int __far CurBalloonPnts;
extern int __far DBodX;
extern int __far DBodY;
extern int __far GamePaused;
extern int __far LastSMode;
extern int MapPlane;
extern int __far MapPnt;
extern int __far SMode;
extern int __far Scycle;
extern int __far SpidBalloonTicks;
extern int SpidDir;
extern int __far SpidMsgOffset;
extern int SpidX;
extern int SpidY;
extern int __far SpiderMsgs;
extern int __far WantSpiderBalloon;
extern int displayType;
extern int editHeight;
extern int __far editTileRect;
extern int editWidth;
extern int __far spiderTileLeft;
extern int __far spiderTileTop;
extern int theEditBufPtr;
extern int tileHeight;
extern int tileWidth;
extern int win_hwnd;
static int DAT_1048_1454;
static int DAT_1048_1442;
static int DAT_1048_1444;
static int DAT_1048_bfba;
static int DAT_1048_bfbe;
static int DAT_1048_bfc8;
static int DAT_1048_bfca;
static int DAT_1048_bfd0;
extern void __far ConvertMaskBitmap2();
extern void __far CopyMaskBitmap2();
extern void __far CopyMonoMaskBitmap();
extern void __far DrawLegs();
extern void __far DrawPalps();
extern int __far SRand2();
extern int __far SRand32();
extern int __far SRand64();
extern long __far TickCount();
extern int __far db_LoadObject();
extern void __far db_ReleaseHandle();
extern long __far mem_Lock();
extern void __far mem_Unlock();

void __far DrawSpider(void)

{
  long lRet1;
  long lRet2;
  long lRet3;
  int uVar1;
  int uVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  int bVar6;
  int iVar7;
  int *piVar8;
  int *puVar9;
  unsigned uVar10;
  unsigned uVar11;
  int iVar12;
  int iVar13;
  int in_DX;
  int iVar14;
  int iVar15;
  int uVar16;
  char *pcVar17;
  char *pcVar18;
  int __far *local_2c;
  int __far *local_22;
  int __far *local_1e;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int *local_6;
  int iStack_4;
  
  pcVar18 = (char *)".\n";
  local_1e = (int __far *)&SMode;
  if (SMode == 5) {
    iVar7 = Scycle;
    cVar4 = *(char __far *)((char __far *)&DBodX + iVar7);
    cVar5 = *(char __far *)((char __far *)&DBodY + iVar7);
    iVar7 = iVar7 + 0x41a;
  }
  else {
    cVar4 = *(char __far *)((char __far *)&BodX + SpidDir);
    cVar5 = *(char __far *)((char __far *)&BodY + SpidDir);
    iVar7 = SpidDir + 1000;
  }
  local_a = (int)cVar4;
  local_c = (int)cVar5;
  local_12 = db_LoadObject(iVar7,2,1);
  lRet1 = mem_Lock(local_12);
  piVar8 = (int *)(int)lRet1;
  local_e = (int)(lRet1 >> 16);
  if (*piVar8 == 3) {
    local_8 = theEditBufPtr;
    iVar14 = (local_a - MapPnt * tileWidth) + SpidX;
    iVar7 = SpidY - (*(int *)0x7d30 * tileHeight - local_c);
    *(long *)&local_6 = (int __far *)((long)(iVar7) << 16 | (unsigned)(DAT_1048_1454));
    if ((displayType & 1) == 0) {
      if ((*(unsigned char *)(piVar8 + 1) & 0x80) == 0) {
        pcVar17 = (char *)"Tempo: %lu %#lx\n";
        ConvertMaskBitmap2(theEditBufPtr,DAT_1048_1454,piVar8 + 6,
                           in_DX + (unsigned)((int *)0xfff3 < piVar8),tileHeight * editHeight,
                           tileWidth * editWidth,piVar8[5],piVar8[4],iVar14,
                           (tileHeight * editHeight - piVar8[5]) - iVar7);
      }
      else {
        pcVar17 = (char *)0x1030;
        CopyMaskBitmap2(theEditBufPtr,DAT_1048_1454,piVar8 + 6,
                        in_DX + (unsigned)((int *)0xfff3 < piVar8),tileHeight * editHeight,
                        tileWidth * editWidth,piVar8[5],piVar8[4],iVar14,
                        (tileHeight * editHeight - piVar8[5]) - iVar7);
      }
    }
    else {
      pcVar17 = (char *)"Tempo: %lu %#lx\n";
      CopyMonoMaskBitmap(theEditBufPtr,DAT_1048_1454,piVar8 + 6,
                         in_DX + (unsigned)((int *)0xfff3 < piVar8),tileHeight * editHeight,
                         tileWidth * editWidth,piVar8[5],piVar8[4],iVar14,
                         (tileHeight * editHeight - piVar8[5]) - iVar7);
    }
    iVar14 = iVar14 - local_a;
    iVar7 = iStack_4 - local_c;
    *(long *)&local_6 = (int __far *)((long)(iVar7) << 16 | (unsigned)(local_6));
    if (*local_1e != 5) {
      DrawLegs(iVar14,iVar7,SpidDir,*(unsigned char __far *)&Scycle & 7);
      DrawPalps(iVar14,iStack_4,SpidDir);
    }
    local_22 = (int __far *)&spiderTileLeft;
    if (spiderTileLeft < 0) {
      local_16 = (*local_22 + 7) * tileWidth;
      iVar7 = editTileRect;
      local_1a = iVar7;
    }
    else {
      local_16 = spiderTileLeft * tileWidth + editTileRect;
      iVar7 = tileWidth * 7;
      local_1a = local_16;
    }
    local_16 = local_16 + iVar7;
    if (spiderTileTop < 0) {
      local_14 = (spiderTileTop + 7) * tileHeight;
      iVar7 = *(int *)0x9b0a;
      local_18 = iVar7;
    }
    else {
      local_14 = spiderTileTop * tileHeight + *(int *)0x9b0a;
      iVar7 = tileHeight * 7;
      local_18 = local_14;
    }
    local_14 = local_14 + iVar7;
    lRet2 = INVALIDATERECT(pcVar17,0,&local_1a,win_hwnd);
    iVar7 = *local_22;
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    iVar14 = *local_22 + 7;
    if (editWidth + -1 < *local_22 + 7) {
      iVar14 = editWidth + -1;
    }
    in_DX = (int)(lRet2 >> 16);
    if (iVar7 <= iVar14) {
      in_DX = spiderTileTop + 7;
      iVar15 = in_DX;
      if (editHeight + -1 < in_DX) {
        iVar15 = editHeight + -1;
      }
      iVar12 = editHeight + -1;
      local_c = iVar7;
      iVar7 = in_DX;
      if (iVar12 < in_DX) {
        in_DX = iVar12;
        iVar7 = iVar12;
      }
      do {
        iVar12 = spiderTileTop;
        if (spiderTileTop < 0) {
          iVar12 = 0;
        }
        if (iVar12 <= iVar15) {
          puVar9 = (int *)
                   ((editWidth * iVar12 + local_c) * 2 + *(int *)&DAT_1048_1442);
          in_DX = *(int *)&DAT_1048_1444;
          *(long *)&local_6 = (int __far *)((long)(in_DX) << 16 | (unsigned)(puVar9));
          iVar3 = editWidth;
          local_a = iVar3 * 2;
          local_8 = (iVar7 - iVar12) + 1;
          iVar13 = local_8;
          do {
            *puVar9 = 0xffff;
            puVar9 = puVar9 + iVar3;
            iVar13 = iVar13 + -1;
            pcVar18 = 0;
            local_e = iVar12;
          } while (iVar13 != 0);
        }
        local_c = local_c + 1;
      } while (local_c <= iVar14);
    }
  }
  mem_Unlock(local_12);
  db_ReleaseHandle(local_12);
  if (*(int *)0x85fc == 0) {
    return;
  }
  if (GamePaused == 0) {
    lRet3 = TickCount();
    uVar10 = (int)lRet3;
    if ((*(int *)0x87d8 <= (int)(lRet3 >> 16)) && ((*(int *)0x87d8 < (int)(lRet3 >> 16) || (*(unsigned __far *)&SpidBalloonTicks < uVar10)))) {
      uVar10 = SRand64();
      iVar7 = (int)uVar10 >> 0xf;
      uVar11 = TickCount();
      uVar1 = *(int *)&DAT_1048_bfba;
      SpidBalloonTicks = uVar10 + uVar11 + 0xb4;
      *(int *)0x87d8 =
           ((int)uVar10 >> 0xf) + iVar7 + (unsigned)((unsigned)(uVar10) + (unsigned)(uVar11) < (unsigned)(uVar10)) +
           (unsigned)(0xff4b < uVar10 + uVar11);
      iVar7 = SRand2();
      if (iVar7 == 0) {
        *(int __far *)&WantSpiderBalloon = 1;
        uVar1 = *(int *)&DAT_1048_bfbe;
        SpidMsgOffset = SpidMsgOffset + 1;
        if (4 < SpidMsgOffset) {
          *(int __far *)&SpidMsgOffset = 0;
        }
      }
      else {
        *(int __far *)&WantSpiderBalloon = 0;
      }
    }
  }
  if ((*local_1e != LastSMode) || (4 < *local_1e)) {
    uVar10 = SRand32();
    iVar7 = (int)uVar10 >> 0xf;
    uVar11 = TickCount();
    uVar1 = *(int *)&DAT_1048_bfba;
    SpidBalloonTicks = uVar10 + uVar11 + 0x1e;
    *(int *)0x87d8 =
         ((int)uVar10 >> 0xf) + iVar7 + (unsigned)((unsigned)(uVar10) + (unsigned)(uVar11) < (unsigned)(uVar10)) +
         (unsigned)(0xffe1 < uVar10 + uVar11);
    *(int __far *)&WantSpiderBalloon = 0;
    LastSMode = *local_1e;
    return;
  }
  if (WantSpiderBalloon == 0) {
    return;
  }
  iVar7 = *(char *)(SpidDir + 8) * 8 + SpidY;
  iVar14 = (*local_1e * 5 + SpidMsgOffset) * 4;
  uVar16 = (int)((unsigned long)*(long __far *)&SpiderMsgs >> 0x10);
  iVar15 = (int)*(long __far *)&SpiderMsgs;
  uVar1 = *(int *)(iVar14 + iVar15);
  uVar16 = *(int *)(iVar14 + iVar15 + 2);
  iVar14 = *(char *)*(int *)&SpidDir * 8 + SpidX;
  iVar15 = iVar14 / tileWidth;
  iVar12 = iVar7 / tileHeight;
  local_2c = (int __far *)((long)(*(int *)&DAT_1048_bfc8) << 16 | (unsigned)((int *)0x9fd0));
  if (5 < CurBalloonCnt) {
    return;
  }
  if (MapPlane == 1) {
    if ((((MapPnt <= iVar15) && (iVar15 < MapPnt + editWidth)) &&
        (*(int *)0x7d30 <= iVar12 + -3)) && (iVar12 < *(int *)0x7d30 + editHeight)) {
      bVar6 = 1;
      goto LAB_1010_2242;
    }
  }
  bVar6 = 0;
LAB_1010_2242:
  if (!bVar6) {
    return;
  }
  iVar15 = *local_2c;
  iVar12 = iVar15 * 4;
  uVar2 = *(int *)&DAT_1048_bfca;
  *(int __far *)((char __far *)&CurBalloonPnts + iVar12) = iVar14;
  *(int *)(iVar12 + -0x7f28) = iVar7;
  iVar15 = iVar15 * 2;
  *(int __far *)((char __far *)&CurBalloonPlane + iVar15) = 1;
  *(int __far *)((char __far *)&CurBalloonFlags + iVar15) = 10;
  uVar2 = *(int *)&DAT_1048_bfd0;
  *(int __far *)((char __far *)&CurBalloonMsgs + iVar12) = uVar1;
  *(int *)(iVar12 + 0x7c26) = uVar16;
  *local_2c = *local_2c + 1;
  return;
}

