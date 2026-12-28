// 3:b462 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_Draw_SimYard" is 1656 bytes, declared 1595
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=554 size=61 slots=49 regs_local=10 regs_eval=10 bytes=1059 (patch 0005)
extern int BirdFrame;
extern int BirdOn;
extern int BirdX;
extern int BirdY;
extern int BoyFrame;
extern int BoyHere;
extern int CatFrame;
extern int CatOn;
extern int CatX;
extern int CatY;
extern int __far CurYardPnt;
extern int DogFrame;
extern int DogX;
extern int DogY;
extern int ForSaleState;
extern int RainOn;
extern int editMessage;
extern int mapBuf;
extern int mapMessage;
extern int mapMessageRemoveTime;
extern int __far mapTileRect;
extern int yardAnimHandle;
extern int __far yardBalloon;
extern int __far yardBalloonHandle;
extern int __far yardMsgHandle;
static int DAT_1048_bcd8;
static int DAT_1048_18b6;
static int DAT_1048_bcec;
static int DAT_1048_c1ae;
static int DAT_1048_19a4;
static int DAT_1048_19a0;
static int DAT_1048_1448;
static int DAT_1048_c1b0;
static int DAT_1048_cb04;
static int DAT_1048_cb22;
static int DAT_1048_cb44;
static int DAT_1048_c1bc;
static int DAT_1048_1888;
static int DAT_1048_188e;
static int DAT_1048_188c;
static int DAT_1048_188a;
static int DAT_1048_1890;
static int DAT_1048_1892;
extern int __far AllocateMapBuffer();
extern int __far ConvColor();
extern void __far DrawMower();
extern void __far DrawSimKid();
extern void __far DrawSwarm();
extern void __far InvertPatch();
extern int __far MSClipEnd();
extern void __far MSClipStart();
extern int __far SRand1();
extern long __far TickCount();
extern void __far font_SetFont();
extern int __far hanim_AddAnimObject();
extern int __far hanim_MakeAnimSet();
extern void __far hanim_RemoveAnimObject();
extern void __far hanim_RenderAnimSet();
extern void __far hanim_SetObjectPos();
extern void __far mem_Free();
extern long __far mem_Lock();
extern void __far mem_Unlock();
extern void __far myServiceSong();
extern void __far win_FillObjRect();
extern void __far win_GetObjRect();
extern int __far win_IsWinOpen();
extern void __far win_PrintfAtObj();

void __far Draw_SimYard(int param_1)

{
  long lRet1;
  long lRet2;
  long lRet3;
  int *puVar1;
  unsigned char *puVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  unsigned uVar6;
  int uVar7;
  int iVar8;
  int in_DX;
  int *piVar9;
  int *puVar10;
  unsigned char *puVar11;
  int __far *local_e;
  unsigned char local_a [4];
  int local_6;
  int local_4;
  
  MSClipStart(DAT_1048_bcd8);
  if (DAT_1048_18b6 != 0) {
    InvertPatch(*(int __far *)&CurYardPnt,*(int *)0x7a62);
    DAT_1048_18b6 = 0;
  }
  MSClipEnd();
  if (1 < param_1) {
    MSClipStart(DAT_1048_bcd8);
    if (DAT_1048_18b6 == 0) {
      InvertPatch(*(int __far *)&CurYardPnt,*(int *)0x7a62);
      DAT_1048_18b6 = 1;
    }
    MSClipEnd();
    win_GetObjRect(0x1902,local_a);
    lRet1 = INVALIDATERECT(0x1030,0,local_a,DAT_1048_bcd8);
    if (DAT_1048_bcec == 0) {
      return;
    }
    iVar8 = (int)(lRet1 >> 16);
    iVar5 = win_IsWinOpen(0x1900);
    if (iVar5 == 0) {
      return;
    }
    MSClipStart(DAT_1048_bcd8);
    uVar6 = TickCount();
    uVar7 = DAT_1048_c1ae;
    if ((iVar8 < *(int *)&DAT_1048_19a4) ||
       ((iVar8 <= *(int *)&DAT_1048_19a4 && (uVar6 <= *(unsigned *)&mapMessageRemoveTime)))) {
      if (*(int *)&DAT_1048_19a0 != 0 || mapMessage != 0) {
        font_SetFont(2);
        win_PrintfAtObj((char *)"",*(int *)&mapMessage,
                        *(int *)&DAT_1048_19a0);
        font_SetFont(0);
        goto LAB_1010_ba94;
      }
    }
    else {
      *(int *)&DAT_1048_1448 = 0;
      *(int *)&editMessage = 0;
      uVar7 = DAT_1048_c1b0;
      *(int *)&DAT_1048_19a0 = 0;
      *(int *)&mapMessage = 0;
    }
    uVar7 = ConvColor(0xc);
    win_FillObjRect((char *)"",uVar7);
LAB_1010_ba94:
    MSClipEnd();
    return;
  }
  if (yardAnimHandle == 0) {
    yardAnimHandle = hanim_MakeAnimSet();
    puVar10 = (int *)&DAT_1048_cb04;
    for (iVar8 = 0x1e; iVar8 != 0; iVar8 = iVar8 + -1) {
      puVar1 = puVar10;
      puVar10 = (int *)((int)puVar10 + 1);
      *(unsigned char *)puVar1 = 0xff;
    }
    puVar11 = (unsigned char *)&DAT_1048_cb22;
    for (iVar8 = 0x22; iVar8 != 0; iVar8 = iVar8 + -1) {
      puVar2 = puVar11;
      puVar11 = puVar11 + 1;
      *puVar2 = 0xff;
    }
    puVar11 = (unsigned char *)&DAT_1048_cb44;
    for (iVar8 = 0x22; uVar7 = DAT_1048_c1bc, iVar8 != 0; iVar8 = iVar8 + -1) {
      puVar2 = puVar11;
      puVar11 = puVar11 + 1;
      *puVar2 = 0xff;
    }
    DAT_1048_1888 = -1;
    DAT_1048_188e = -1;
    DAT_1048_188c = -1;
    DAT_1048_188a = -1;
    DAT_1048_1890 = 0xffff;
    DAT_1048_1892 = -1;
    *(int __far *)&yardBalloonHandle = 0xffff;
    *(int __far *)&yardMsgHandle = 0xffff;
  }
  if (CatOn == 0) {
    if (DAT_1048_188a != -1) {
      hanim_RemoveAnimObject
                (yardAnimHandle,DAT_1048_188a,0x195a,
                 (char *)".\n");
      DAT_1048_188a = -1;
    }
  }
  else {
    local_4 = CatX;
    local_6 = CatY;
    if (9 < CatFrame) {
      if (CatFrame < 0x14) {
        cVar3 = *(char *)(CatFrame + 0x192e);
        cVar4 = *(char *)(CatFrame + 0x1932);
      }
      else {
        cVar3 = *(char *)(CatFrame + 0x192c);
        cVar4 = *(char *)(CatFrame + 0x1936);
      }
      local_4 = CatX + cVar3;
      local_6 = CatY + cVar4;
    }
    in_DX = CatFrame;
    if (DAT_1048_188a == -1) {
      DAT_1048_188a = hanim_AddAnimObject(yardAnimHandle,local_4,local_6,CatFrame + 0x514,0xffff);
    }
    else {
      hanim_SetObjectPos(local_4,local_6,CatFrame + 0x514,yardAnimHandle,DAT_1048_188a,0xffff);
    }
  }
  myServiceSong();
  local_4 = DogX;
  local_6 = DogY;
  if (ForSaleState == 0) {
    if (DogFrame < 0xc) {
      cVar3 = *(char *)(DogFrame + 0x1918);
      cVar4 = *(char *)(DogFrame + 0x1924);
    }
    else {
      cVar3 = *(char *)(DogFrame + 0x18cc);
      cVar4 = *(char *)(DogFrame + 0x18d0);
    }
    local_4 = DogX + cVar3;
    local_6 = DogY + cVar4;
    in_DX = DogFrame;
    if (DAT_1048_188e == -1) {
      DAT_1048_188e =
           hanim_AddAnimObject(yardAnimHandle,local_4,local_6,
                               (char *)"ndPrevRecord" + DogFrame,0xffff);
    }
    else {
      hanim_SetObjectPos(local_4,local_6,(char *)"ndPrevRecord" + DogFrame,
                         yardAnimHandle,DAT_1048_188e,0xffff);
    }
  }
  myServiceSong();
  if (((param_1 == 0) && (BoyHere == 0)) || (BoyFrame < 0)) {
    if (DAT_1048_1888 != -1) {
      hanim_RemoveAnimObject
                (yardAnimHandle,DAT_1048_1888,0x195e,
                 (char *)".\n");
      DAT_1048_1888 = -1;
    }
    local_e = (int __far *)&yardBalloonHandle;
    if (yardBalloonHandle != -1) {
      hanim_RemoveAnimObject
                (yardAnimHandle,*(int __far *)&yardBalloonHandle,(char *)"balloon",
                 (char *)".\n");
      *local_e = 0xffff;
      mem_Free(*(int __far *)&yardBalloon);
      *(int __far *)&yardBalloon = 0;
    }
  }
  else {
    DrawSimKid();
  }
  myServiceSong();
  DrawMower();
  if (BirdOn == 0) {
    if (DAT_1048_188c != -1) {
      hanim_RemoveAnimObject
                (yardAnimHandle,DAT_1048_188c,0x196a,
                 (char *)".\n");
      DAT_1048_188c = -1;
    }
  }
  else {
    local_4 = BirdX + -10;
    local_6 = BirdY + -3;
    if (BirdFrame != 0) {
      local_4 = BirdX + -9;
      local_6 = BirdY + -1;
    }
    if (DAT_1048_188c == -1) {
      DAT_1048_188c = hanim_AddAnimObject(yardAnimHandle,local_4,local_6,BirdFrame + 0x4e2,0xffff);
    }
    else {
      hanim_SetObjectPos(local_4,local_6,BirdFrame + 0x4e2,yardAnimHandle,DAT_1048_188c,0xffff);
    }
  }
  if (ForSaleState != 0) {
    local_6 = 0xaa;
    local_4 = 0xba;
    if (DAT_1048_1892 == -1) {
      DAT_1048_1892 = hanim_AddAnimObject(yardAnimHandle,0xaa,0xba,0x4ec,0xffff);
    }
    else {
      hanim_SetObjectPos(0xaa,0xba,0x4ec,yardAnimHandle,DAT_1048_1892,0xffff);
    }
  }
  myServiceSong();
  if (RainOn == 0) {
    piVar9 = (int *)&DAT_1048_cb04;
    do {
      if (*piVar9 != -1) {
        hanim_RemoveAnimObject
                  (yardAnimHandle,*piVar9,0x196f,(char *)".\n");
        *piVar9 = -1;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 < (int *)0xcb21);
  }
  else {
    piVar9 = (int *)0xcb20;
    iVar8 = 0xe;
    while( 1 ) {
      piVar9 = piVar9 + -1;
      if (iVar8 == 0) break;
      local_4 = SRand1(400);
      local_4 = local_4 + 0x32;
      local_6 = SRand1(0x96);
      if (*piVar9 == -1) {
        iVar5 = hanim_AddAnimObject(yardAnimHandle,local_4,local_6,0x1b5d,1000);
        *piVar9 = iVar5;
        iVar8 = iVar8 + -1;
      }
      else {
        hanim_SetObjectPos(local_4,local_6,0x1b5d,yardAnimHandle,*piVar9,0x8000);
        iVar8 = iVar8 + -1;
      }
    }
  }
  myServiceSong();
  DrawSwarm();
  MSClipStart(DAT_1048_bcd8);
  if (DAT_1048_18b6 == 0) {
    InvertPatch(*(int __far *)&CurYardPnt,*(int *)0x7a62);
    DAT_1048_18b6 = 1;
  }
  MSClipEnd();
  if ((DAT_1048_bcec == 0) || (iVar8 = win_IsWinOpen(0x1900), iVar8 == 0)) goto code_r0x1010b8f3;
  MSClipStart(DAT_1048_bcd8);
  lRet2 = TickCount();
  uVar6 = (int)lRet2;
  uVar7 = DAT_1048_c1ae;
  if (((int)(lRet2 >> 16) < *(int *)&DAT_1048_19a4) ||
     (((int)(lRet2 >> 16) <= *(int *)&DAT_1048_19a4 && (uVar6 <= *(unsigned *)&mapMessageRemoveTime)))) {
    if (*(int *)&DAT_1048_19a0 == 0 && mapMessage == 0) goto LAB_1010_b8d7;
    font_SetFont(2);
    win_PrintfAtObj((char *)"",*(int *)&mapMessage,
                    *(int *)&DAT_1048_19a0);
    font_SetFont(0);
  }
  else {
    *(int *)&DAT_1048_1448 = 0;
    *(int *)&editMessage = 0;
    uVar7 = DAT_1048_c1b0;
    *(int *)&DAT_1048_19a0 = 0;
    *(int *)&mapMessage = 0;
LAB_1010_b8d7:
    uVar7 = ConvColor(0xc);
    win_FillObjRect((char *)"",uVar7);
  }
  MSClipEnd();
code_r0x1010b8f3:
  AllocateMapBuffer();
  lRet3 = mem_Lock(*(int *)&mapBuf);
  uVar7 = (int)lRet3;
  local_4 = (int)(lRet3 >> 16);
  hanim_RenderAnimSet(yardAnimHandle,0x1900,*(int __far *)&mapTileRect,*(int *)0x8112,uVar7,(int)(lRet3 >> 16),
                      0x200,0xe2);
  mem_Unlock(*(int *)&mapBuf);
  myServiceSong();
  return;
}

