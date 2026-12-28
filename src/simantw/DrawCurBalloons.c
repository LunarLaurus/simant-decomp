// 3:4cac OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawCurBalloons" is 3090 bytes, declared 2693
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=873 size=397 slots=117 regs_local=84 regs_eval=21 bytes=2002 (patch 0005)
extern int __far BFightBalloonIndex;
extern int __far BFightBalloonTicks;
extern int __far BFightMsgs;
extern int __far CurBalloonCnt;
extern int __far CurBalloonFlags;
extern int __far CurBalloonMsgs;
extern int __far CurBalloonPlane;
extern int __far CurBalloonPnts;
extern int __far CurEggPlane;
extern int __far CurEggPnt;
extern int __far CurFightPlane;
extern int __far CurFightPnt;
extern int __far CurQueenPlane;
extern int __far CurQueenPnt;
extern int __far CurRestPlane;
extern int __far CurRestPnt;
extern int ELayerMode;
extern int __far EggBalloonCnt;
extern int __far EggBalloonIndex;
extern int __far EggBalloonTicks;
extern int __far EggMsgs;
extern int __far FightBalloonCnt;
extern int __far GamePaused;
extern int __far LastEggPlane;
extern int __far LastEggPnt;
extern int __far LastFightPlane;
extern int __far LastFightPnt;
extern int __far LastQueenPlane;
extern int __far LastQueenPnt;
extern int __far LastRestPlane;
extern int __far LastRestPnt;
extern int MapPlane;
extern int __far MapPnt;
extern int __far QueenBalloonCnt;
extern int __far QueenBalloonIndex;
extern int __far QueenBalloonTicks;
extern int __far QueenMsgs;
extern int __far RFightBalloonIndex;
extern int __far RFightBalloonTicks;
extern int __far RFightMsgs;
extern int __far RestBalloonCnt;
extern int __far RestBalloonIndex;
extern int __far RestBalloonTicks;
extern int __far RestMsgs;
extern int __far WantBFightBalloon;
extern int __far WantEggBalloon;
extern int __far WantQueenBalloon;
extern int __far WantRFightBalloon;
extern int __far WantRestBalloon;
extern int __far editBufInvalidFlag;
extern int editForce;
extern int editHeight;
extern int editWidth;
extern int scrollBarFlag;
extern int tileHeight;
extern int tileWidth;
extern int win_hwnd;
static int DAT_1048_c032;
static int DAT_1048_c02e;
static int DAT_1048_c038;
static int DAT_1048_c03a;
static int DAT_1048_c03e;
static int DAT_1048_c044;
static int DAT_1048_bfca;
static int DAT_1048_bfd0;
static int DAT_1048_c04c;
static int DAT_1048_c048;
static int DAT_1048_c052;
static int DAT_1048_c056;
static int DAT_1048_c05e;
static int DAT_1048_c05a;
static int DAT_1048_c064;
static int DAT_1048_c068;
static int DAT_1048_c070;
static int DAT_1048_c06c;
static int DAT_1048_c076;
static int DAT_1048_c07a;
extern int __far SRand2();
extern int __far SRand32();
extern int __far SRand4();
extern int __far SRand64();
extern long __far TickCount();

void __far DrawCurBalloons(void)

{
  long lRet1;
  long lRet2;
  long lRet3;
  long lRet4;
  long lRet5;
  long lRet6;
  long lRet7;
  long lRet8;
  long lRet9;
  int iVar1;
  int iVar2;
  int uVar3;
  unsigned uVar4;
  unsigned uVar5;
  int iVar6;
  int bVar7;
  int in_DX;
  int iVar8;
  int iVar9;
  int iVar10;
  int uVar11;
  int uVar12;
  int __far *local_2a;
  int __far *local_24;
  int __far *local_1e;
  int __far *local_12;
  int __far *local_e;
  
  uVar11 = DAT_1048_c032;
  uVar3 = DAT_1048_c02e;
  if ((*(int *)0x85fc != 0) && (ELayerMode == -1)) {
    local_e = (int __far *)&FightBalloonCnt;
    if ((FightBalloonCnt == 0) && ((-1 < LastFightPnt && (-1 < *(int *)0x9fb8)))) {
      in_DX = *(int *)0x9fb8;
      *(int __far *)&CurFightPnt = *(int __far *)&LastFightPnt;
      *(int *)0x7a54 = in_DX;
      *(int __far *)&CurFightPlane = *(int __far *)&LastFightPlane;
      FightBalloonCnt = FightBalloonCnt + 1;
      uVar3 = DAT_1048_c038;
      *(int *)0x9e6c = 0;
      *(int __far *)&RFightBalloonTicks = 0;
      uVar3 = DAT_1048_c03a;
      *(int *)0x8120 = 0;
      *(int __far *)&BFightBalloonTicks = 0;
    }
    if (0 < *local_e) {
      if (GamePaused == 0) {
        lRet1 = TickCount();
        uVar4 = (int)lRet1;
        if ((*(int *)0x8120 <= (int)(lRet1 >> 16)) && ((*(int *)0x8120 < (int)(lRet1 >> 16) || (*(unsigned __far *)&BFightBalloonTicks < uVar4)))) {
          uVar4 = SRand32();
          in_DX = (int)uVar4 >> 0xf;
          lRet2 = TickCount();
          uVar5 = (int)lRet2;
          uVar3 = DAT_1048_c03a;
          BFightBalloonTicks = uVar4 + uVar5 + 0x3c;
          *(int *)0x8120 =
               ((int)uVar4 >> 0xf) + (int)(lRet2 >> 16) + (unsigned)((unsigned)(uVar4) + (unsigned)(uVar5) < (unsigned)(uVar4)) +
               (unsigned)(0xffc3 < uVar4 + uVar5);
          iVar6 = SRand2();
          if (iVar6 == 0) {
            *(int __far *)&WantBFightBalloon = 1;
            uVar3 = DAT_1048_c03e;
            BFightBalloonIndex = BFightBalloonIndex + 1;
            uVar11 = (int)((unsigned long)*(long __far *)&BFightMsgs >> 0x10);
            iVar6 = (int)*(long __far *)&BFightMsgs;
            if (*(int *)(BFightBalloonIndex * 4 + iVar6 + 2) == 0 &&
                *(int *)(BFightBalloonIndex * 4 + iVar6) == 0) {
              *(int __far *)&BFightBalloonIndex = 0;
            }
          }
          else {
            *(int __far *)&WantBFightBalloon = 0;
          }
        }
        lRet3 = TickCount();
        uVar4 = (int)lRet3;
        if ((*(int *)0x9e6c <= (int)(lRet3 >> 16)) && ((*(int *)0x9e6c < (int)(lRet3 >> 16) || (*(unsigned __far *)&RFightBalloonTicks < uVar4)))) {
          uVar4 = SRand32();
          in_DX = (int)uVar4 >> 0xf;
          lRet4 = TickCount();
          uVar5 = (int)lRet4;
          uVar3 = DAT_1048_c038;
          RFightBalloonTicks = uVar4 + uVar5 + 0x3c;
          *(int *)0x9e6c =
               ((int)uVar4 >> 0xf) + (int)(lRet4 >> 16) + (unsigned)((unsigned)(uVar4) + (unsigned)(uVar5) < (unsigned)(uVar4)) +
               (unsigned)(0xffc3 < uVar4 + uVar5);
          iVar6 = SRand2();
          if (iVar6 == 0) {
            *(int __far *)&WantRFightBalloon = 1;
            uVar3 = DAT_1048_c044;
            RFightBalloonIndex = RFightBalloonIndex + 1;
            uVar11 = (int)((unsigned long)*(long __far *)&RFightMsgs >> 0x10);
            iVar6 = (int)*(long __far *)&RFightMsgs;
            if (*(int *)(RFightBalloonIndex * 4 + iVar6 + 2) == 0 &&
                *(int *)(RFightBalloonIndex * 4 + iVar6) == 0) {
              *(int __far *)&RFightBalloonIndex = 0;
            }
          }
          else {
            *(int __far *)&WantRFightBalloon = 0;
          }
        }
      }
      uVar3 = DAT_1048_bfca;
      if (WantBFightBalloon != 0) {
        iVar6 = CurFightPnt;
        iVar1 = *(int *)0x7a54;
        iVar2 = CurFightPlane;
        uVar12 = (int)((unsigned long)*(long __far *)&BFightMsgs >> 0x10);
        iVar9 = (int)*(long __far *)&BFightMsgs;
        uVar11 = *(int *)(BFightBalloonIndex * 4 + iVar9);
        iVar9 = *(int *)(BFightBalloonIndex * 4 + iVar9 + 2);
        local_12 = (int __far *)&CurBalloonCnt;
        in_DX = iVar9;
        if (CurBalloonCnt < 6) {
          if ((((MapPlane == iVar2) && (MapPnt <= iVar6)) &&
              (iVar6 < MapPnt + editWidth)) &&
             ((*(int *)0x7d30 <= iVar1 + -3 && (iVar1 < *(int *)0x7d30 + editHeight)))) {
            bVar7 = 1;
          }
          else {
            bVar7 = 0;
          }
          in_DX = 0;
          if (bVar7) {
            iVar10 = *local_12;
            iVar8 = iVar10 * 4;
            *(int __far *)((char __far *)&CurBalloonPnts + iVar8) = iVar6 * tileWidth + 8;
            *(int *)(iVar8 + -0x7f28) = iVar1 * tileHeight + 8;
            iVar10 = iVar10 * 2;
            *(int __far *)((char __far *)&CurBalloonPlane + iVar10) = iVar2;
            *(int __far *)((char __far *)&CurBalloonFlags + iVar10) = 0;
            uVar3 = DAT_1048_bfd0;
            *(int __far *)((char __far *)&CurBalloonMsgs + iVar8) = uVar11;
            *(int *)(iVar8 + 0x7c26) = iVar9;
            *local_12 = *local_12 + 1;
            in_DX = iVar9;
          }
        }
      }
      uVar3 = DAT_1048_bfca;
      if (WantRFightBalloon != 0) {
        iVar6 = CurFightPnt;
        iVar1 = *(int *)0x7a54;
        iVar2 = CurFightPlane;
        uVar12 = (int)((unsigned long)*(long __far *)&RFightMsgs >> 0x10);
        iVar9 = (int)*(long __far *)&RFightMsgs;
        uVar11 = *(int *)(RFightBalloonIndex * 4 + iVar9);
        iVar9 = *(int *)(RFightBalloonIndex * 4 + iVar9 + 2);
        local_12 = (int __far *)&CurBalloonCnt;
        in_DX = iVar9;
        if (CurBalloonCnt < 6) {
          if (((MapPlane == iVar2) && (MapPnt <= iVar6)) &&
             ((iVar6 < MapPnt + editWidth &&
              ((*(int *)0x7d30 <= iVar1 + -3 && (iVar1 < *(int *)0x7d30 + editHeight)))))) {
            bVar7 = 1;
          }
          else {
            bVar7 = 0;
          }
          in_DX = 0;
          if (bVar7) {
            iVar10 = *local_12;
            iVar8 = iVar10 * 4;
            *(int __far *)((char __far *)&CurBalloonPnts + iVar8) = iVar6 * tileWidth + 8;
            *(int *)(iVar8 + -0x7f28) = iVar1 * tileHeight + 8;
            iVar10 = iVar10 * 2;
            *(int __far *)((char __far *)&CurBalloonPlane + iVar10) = iVar2;
            *(int __far *)((char __far *)&CurBalloonFlags + iVar10) = 1;
            uVar3 = DAT_1048_bfd0;
            *(int __far *)((char __far *)&CurBalloonMsgs + iVar8) = uVar11;
            *(int *)(iVar8 + 0x7c26) = iVar9;
            *local_12 = *local_12 + 1;
            in_DX = iVar9;
          }
        }
      }
    }
    uVar11 = DAT_1048_c04c;
    uVar3 = DAT_1048_c048;
    local_1e = (int __far *)&EggBalloonCnt;
    if (((EggBalloonCnt == 0) && (-1 < LastEggPnt)) && (-1 < *(int *)0x80f6)) {
      in_DX = *(int *)0x80f6;
      *(int __far *)&CurEggPnt = *(int __far *)&LastEggPnt;
      *(int *)0x7d2c = in_DX;
      *(int __far *)&CurEggPlane = *(int __far *)&LastEggPlane;
      EggBalloonCnt = EggBalloonCnt + 1;
      uVar3 = DAT_1048_c052;
      *(int *)0xa0e8 = 0;
      *(int __far *)&EggBalloonTicks = 0;
      *(int __far *)&WantEggBalloon = 0;
    }
    if (0 < *local_1e) {
      if (GamePaused == 0) {
        lRet5 = TickCount();
        uVar4 = (int)lRet5;
        if ((*(int *)0xa0e8 <= (int)(lRet5 >> 16)) && ((*(int *)0xa0e8 < (int)(lRet5 >> 16) || (*(unsigned __far *)&EggBalloonTicks < uVar4)))) {
          uVar4 = SRand32();
          in_DX = (int)uVar4 >> 0xf;
          lRet6 = TickCount();
          uVar5 = (int)lRet6;
          uVar3 = DAT_1048_c052;
          EggBalloonTicks = uVar4 + uVar5 + 0xaa;
          *(int *)0xa0e8 =
               ((int)uVar4 >> 0xf) + (int)(lRet6 >> 16) + (unsigned)((unsigned)(uVar4) + (unsigned)(uVar5) < (unsigned)(uVar4)) +
               (unsigned)(0xff55 < uVar4 + uVar5);
          iVar6 = SRand4();
          if (iVar6 == 0) {
            *(int __far *)&WantEggBalloon = 1;
            uVar3 = DAT_1048_c056;
            EggBalloonIndex = EggBalloonIndex + 1;
            uVar11 = (int)((unsigned long)*(long __far *)&EggMsgs >> 0x10);
            iVar6 = (int)*(long __far *)&EggMsgs;
            if (*(int *)(EggBalloonIndex * 4 + iVar6 + 2) == 0 &&
                *(int *)(EggBalloonIndex * 4 + iVar6) == 0) {
              *(int __far *)&EggBalloonIndex = 0;
            }
          }
          else {
            *(int __far *)&WantEggBalloon = 0;
          }
        }
      }
      uVar3 = DAT_1048_bfca;
      if (WantEggBalloon != 0) {
        iVar6 = CurEggPnt;
        iVar1 = *(int *)0x7d2c;
        iVar2 = CurEggPlane;
        uVar12 = (int)((unsigned long)*(long __far *)&EggMsgs >> 0x10);
        iVar9 = (int)*(long __far *)&EggMsgs;
        uVar11 = *(int *)(EggBalloonIndex * 4 + iVar9);
        iVar9 = *(int *)(EggBalloonIndex * 4 + iVar9 + 2);
        local_12 = (int __far *)&CurBalloonCnt;
        in_DX = iVar9;
        if (CurBalloonCnt < 6) {
          if (((MapPlane == iVar2) && (MapPnt <= iVar6)) &&
             ((iVar6 < MapPnt + editWidth &&
              ((*(int *)0x7d30 <= iVar1 + -3 && (iVar1 < *(int *)0x7d30 + editHeight)))))) {
            bVar7 = 1;
          }
          else {
            bVar7 = 0;
          }
          in_DX = 0;
          if (bVar7) {
            iVar10 = *local_12;
            iVar8 = iVar10 * 4;
            *(int __far *)((char __far *)&CurBalloonPnts + iVar8) = iVar6 * tileWidth + 8;
            *(int *)(iVar8 + -0x7f28) = iVar1 * tileHeight + 8;
            iVar10 = iVar10 * 2;
            *(int __far *)((char __far *)&CurBalloonPlane + iVar10) = iVar2;
            *(int __far *)((char __far *)&CurBalloonFlags + iVar10) = 2;
            uVar3 = DAT_1048_bfd0;
            *(int __far *)((char __far *)&CurBalloonMsgs + iVar8) = uVar11;
            *(int *)(iVar8 + 0x7c26) = iVar9;
            *local_12 = *local_12 + 1;
            in_DX = iVar9;
          }
        }
      }
    }
    uVar11 = DAT_1048_c05e;
    uVar3 = DAT_1048_c05a;
    local_24 = (int __far *)&QueenBalloonCnt;
    if (((QueenBalloonCnt == 0) && (-1 < LastQueenPnt)) && (-1 < *(int *)0x79e0)) {
      in_DX = *(int *)0x79e0;
      *(int __far *)&CurQueenPnt = *(int __far *)&LastQueenPnt;
      *(int *)0x7d66 = in_DX;
      *(int __far *)&CurQueenPlane = *(int __far *)&LastQueenPlane;
      QueenBalloonCnt = QueenBalloonCnt + 1;
      uVar3 = DAT_1048_c064;
      *(int *)0x78aa = 0;
      *(int __far *)&QueenBalloonTicks = 0;
      *(int __far *)&WantQueenBalloon = 0;
    }
    if (0 < *local_24) {
      if (GamePaused == 0) {
        lRet7 = TickCount();
        uVar4 = (int)lRet7;
        if ((*(int *)0x78aa <= (int)(lRet7 >> 16)) && ((*(int *)0x78aa < (int)(lRet7 >> 16) || (*(unsigned __far *)&QueenBalloonTicks < uVar4)))) {
          uVar4 = SRand32();
          in_DX = (int)uVar4 >> 0xf;
          lRet8 = TickCount();
          uVar5 = (int)lRet8;
          uVar3 = DAT_1048_c064;
          QueenBalloonTicks = uVar4 + uVar5 + 0xb4;
          *(int *)0x78aa =
               ((int)uVar4 >> 0xf) + (int)(lRet8 >> 16) + (unsigned)((unsigned)(uVar4) + (unsigned)(uVar5) < (unsigned)(uVar4)) +
               (unsigned)(0xff4b < uVar4 + uVar5);
          iVar6 = SRand4();
          if (iVar6 == 0) {
            *(int __far *)&WantQueenBalloon = 1;
            uVar3 = DAT_1048_c068;
            QueenBalloonIndex = QueenBalloonIndex + 1;
            uVar11 = (int)((unsigned long)*(long __far *)&QueenMsgs >> 0x10);
            iVar6 = (int)*(long __far *)&QueenMsgs;
            if (*(int *)(QueenBalloonIndex * 4 + iVar6 + 2) == 0 &&
                *(int *)(QueenBalloonIndex * 4 + iVar6) == 0) {
              *(int __far *)&QueenBalloonIndex = 0;
            }
          }
          else {
            *(int __far *)&WantQueenBalloon = 0;
          }
        }
      }
      uVar3 = DAT_1048_bfca;
      if (WantQueenBalloon != 0) {
        iVar6 = CurQueenPnt;
        iVar1 = *(int *)0x7d66;
        iVar2 = CurQueenPlane;
        uVar12 = (int)((unsigned long)*(long __far *)&QueenMsgs >> 0x10);
        iVar9 = (int)*(long __far *)&QueenMsgs;
        uVar11 = *(int *)(QueenBalloonIndex * 4 + iVar9);
        iVar9 = *(int *)(QueenBalloonIndex * 4 + iVar9 + 2);
        local_12 = (int __far *)&CurBalloonCnt;
        in_DX = iVar9;
        if (CurBalloonCnt < 6) {
          if (((MapPlane == iVar2) && (MapPnt <= iVar6)) &&
             ((iVar6 < MapPnt + editWidth &&
              ((*(int *)0x7d30 <= iVar1 + -3 && (iVar1 < *(int *)0x7d30 + editHeight)))))) {
            bVar7 = 1;
          }
          else {
            bVar7 = 0;
          }
          in_DX = 0;
          if (bVar7) {
            iVar10 = *local_12;
            iVar8 = iVar10 * 4;
            *(int __far *)((char __far *)&CurBalloonPnts + iVar8) = iVar6 * tileWidth + 8;
            *(int *)(iVar8 + -0x7f28) = iVar1 * tileHeight + 8;
            iVar10 = iVar10 * 2;
            *(int __far *)((char __far *)&CurBalloonPlane + iVar10) = iVar2;
            *(int __far *)((char __far *)&CurBalloonFlags + iVar10) = 2;
            uVar3 = DAT_1048_bfd0;
            *(int __far *)((char __far *)&CurBalloonMsgs + iVar8) = uVar11;
            *(int *)(iVar8 + 0x7c26) = iVar9;
            *local_12 = *local_12 + 1;
            in_DX = iVar9;
          }
        }
      }
    }
    uVar11 = DAT_1048_c070;
    uVar3 = DAT_1048_c06c;
    local_2a = (int __far *)&RestBalloonCnt;
    if (((RestBalloonCnt == 0) && (-1 < LastRestPnt)) && (-1 < *(int *)0x72c6)) {
      in_DX = *(int *)0x72c6;
      *(int __far *)&CurRestPnt = *(int __far *)&LastRestPnt;
      *(int *)0x7d42 = in_DX;
      *(int __far *)&CurRestPlane = *(int __far *)&LastRestPlane;
      RestBalloonCnt = RestBalloonCnt + 1;
      uVar3 = DAT_1048_c076;
      *(int *)0x9ce8 = 0;
      *(int __far *)&RestBalloonTicks = 0;
      *(int __far *)&WantRestBalloon = 0;
    }
    if (0 < *local_2a) {
      if (GamePaused == 0) {
        lRet9 = TickCount();
        uVar4 = (int)lRet9;
        if ((*(int *)0x9ce8 <= (int)(lRet9 >> 16)) && ((*(int *)0x9ce8 < (int)(lRet9 >> 16) || (*(unsigned __far *)&RestBalloonTicks < uVar4)))) {
          uVar4 = SRand64();
          iVar6 = (int)uVar4 >> 0xf;
          uVar5 = TickCount();
          uVar3 = DAT_1048_c076;
          RestBalloonTicks = uVar4 + uVar5 + 0x78;
          *(int *)0x9ce8 =
               ((int)uVar4 >> 0xf) + iVar6 + (unsigned)((unsigned)(uVar4) + (unsigned)(uVar5) < (unsigned)(uVar4)) +
               (unsigned)(0xff87 < uVar4 + uVar5);
          iVar6 = SRand2();
          if (iVar6 == 0) {
            *(int __far *)&WantRestBalloon = 1;
            uVar3 = DAT_1048_c07a;
            RestBalloonIndex = RestBalloonIndex + 1;
            uVar11 = (int)((unsigned long)*(long __far *)&RestMsgs >> 0x10);
            iVar6 = (int)*(long __far *)&RestMsgs;
            if (*(int *)(RestBalloonIndex * 4 + iVar6 + 2) == 0 &&
                *(int *)(RestBalloonIndex * 4 + iVar6) == 0) {
              *(int __far *)&RestBalloonIndex = 0;
            }
          }
          else {
            *(int __far *)&WantRestBalloon = 0;
          }
        }
      }
      uVar3 = DAT_1048_bfca;
      if (WantRestBalloon != 0) {
        iVar6 = CurRestPnt;
        iVar1 = *(int *)0x7d42;
        iVar2 = CurRestPlane;
        uVar12 = (int)((unsigned long)*(long __far *)&RestMsgs >> 0x10);
        iVar9 = (int)*(long __far *)&RestMsgs;
        uVar11 = *(int *)(RestBalloonIndex * 4 + iVar9);
        uVar12 = *(int *)(RestBalloonIndex * 4 + iVar9 + 2);
        local_12 = (int __far *)&CurBalloonCnt;
        if (CurBalloonCnt < 6) {
          if (((MapPlane == iVar2) && (MapPnt <= iVar6)) &&
             ((iVar6 < MapPnt + editWidth &&
              ((*(int *)0x7d30 <= iVar1 + -3 && (iVar1 < *(int *)0x7d30 + editHeight)))))) {
            bVar7 = 1;
          }
          else {
            bVar7 = 0;
          }
          if (bVar7) {
            iVar9 = *local_12;
            iVar10 = iVar9 * 4;
            *(int __far *)((char __far *)&CurBalloonPnts + iVar10) = iVar6 * tileWidth + 8;
            *(int *)(iVar10 + -0x7f28) = iVar1 * tileHeight + 8;
            iVar9 = iVar9 * 2;
            *(int __far *)((char __far *)&CurBalloonPlane + iVar9) = iVar2;
            *(int __far *)((char __far *)&CurBalloonFlags + iVar9) = 2;
            uVar3 = DAT_1048_bfd0;
            *(int __far *)((char __far *)&CurBalloonMsgs + iVar10) = uVar11;
            *(int *)(iVar10 + 0x7c26) = uVar12;
            *local_12 = *local_12 + 1;
          }
        }
      }
    }
  }
  if (((0 < CurBalloonCnt) && (editBufInvalidFlag != 0)) && (scrollBarFlag == 0)) {
    editForce = 1;
    INVALIDATERECT(0,0,0,0,win_hwnd);
  }
  return;
}

