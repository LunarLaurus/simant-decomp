// 1:1dbf OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcessPost" is 652 bytes, declared 672
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=278 size=20 slots=94 regs_local=3 regs_eval=22 bytes=497 (patch 0005)
extern int ForSaleState[];
extern unsigned char LifeA[];
extern unsigned char LifeB[];
extern unsigned char LifeR[];
extern unsigned char MapA[];
extern unsigned char MapB[];
extern int MapPlane;
extern unsigned char MapR[];
extern int __far ncbTail;
extern int theNetBiosBuffer;
static int DAT_1048_be96;
static int DAT_1048_78e8;
static int DAT_1048_02c4;
static int DAT_1048_003e;
extern void __far NbFinalStatus();
extern void __far NbHangUp();
extern void __far NbPostListen();
extern void __far NbPostReceiveAny();
extern void __far NbReceive();
extern int __far NbSend();
extern void __far movedata();

int __far ProcessPost(unsigned char param_1)

{
  unsigned char extraout_AH;
  unsigned char extraout_AH_00;
  int in_CX;
  int uVar1;
  unsigned char uVar2;
  unsigned char *puVar3;
  char local_4a [2];
  unsigned char local_48;
  unsigned char local_19;
  char *local_a;
  int local_6;
  int local_4;
  
  uVar2 = (unsigned char)((unsigned)in_CX >> 8);
  local_a = local_4a;
  local_6 = 0;
  movedata(*(int *)(ncbTail * 2 + -0x7f82),
           *(int *)(ncbTail * 2 + -0x5f64));
  uVar1 = DAT_1048_be96;
  ncbTail = ncbTail + 1;
  if (ncbTail == 10) {
    *(int __far *)&ncbTail = 0;
  }
  if (local_4a[0] == -0x6f) {
    if (local_19 == 0) {
      NbSend((int *)&MapPlane,(char *)".\n",2,local_48);
      if (-1 < MapPlane) {
        if (MapPlane < 2) {
          local_4 = 0x1000;
          NbReceive(((unsigned)(unsigned char)(uVar2) << 8 | (unsigned char)(local_48)),(unsigned char *)MapA,
                    (char *)".\n",&local_4);
          NbSend(&local_6);
          local_4 = 0x1000;
          uVar1 = ((unsigned)(unsigned char)(0x38) << 8 | (unsigned char)(local_48));
          NbReceive(uVar1,0x38e8,(char *)".\n",&local_4);
          uVar2 = (unsigned char)((unsigned)uVar1 >> 8);
          NbSend(&local_6);
          local_4 = 0x1000;
          NbReceive(((unsigned)(unsigned char)(uVar2) << 8 | (unsigned char)(local_48)),(unsigned char *)LifeA,
                    (char *)".\n",&local_4);
          NbSend(&local_6);
          uVar2 = 0x78;
          puVar3 = (unsigned char *)&DAT_1048_78e8;
        }
        else if (MapPlane == 2) {
          local_4 = 0x1000;
          NbReceive(((unsigned)(unsigned char)(uVar2) << 8 | (unsigned char)(local_48)),(unsigned char *)MapB,
                    (char *)".\n",&local_4);
          NbSend(&local_6);
          uVar2 = (unsigned char)((unsigned)&local_4 >> 8);
          puVar3 = (unsigned char *)LifeB;
        }
        else {
          if (MapPlane != 3) goto LAB_1000_1fb3;
          local_4 = 0x1000;
          NbReceive(((unsigned)(unsigned char)(uVar2) << 8 | (unsigned char)(local_48)),(unsigned char *)MapR,
                    (char *)".\n",&local_4);
          NbSend(&local_6);
          uVar2 = (unsigned char)((unsigned)&local_4 >> 8);
          puVar3 = (unsigned char *)LifeR;
        }
        local_4 = 0x1000;
        NbReceive(((unsigned)(unsigned char)(uVar2) << 8 | (unsigned char)(local_48)),puVar3,(char *)".\n",
                  &local_4);
      }
LAB_1000_1fb3:
      NbSend(&local_6);
      local_4 = 0x52;
      NbReceive(((unsigned)(unsigned char)((char)((unsigned)&local_4 >> 8)) << 8 | (unsigned char)(local_48)),(int *)ForSaleState,
                (char *)".\n",&local_4);
      NbHangUp(((unsigned)(unsigned char)(extraout_AH_00) << 8 | (unsigned char)(local_48)));
      NbPostListen(0x2ce,(char *)".\n",0x2c6,
                   (char *)".\n",0x3c,0,0x1d72,0x1000);
      return 0;
    }
    NbFinalStatus(local_4a);
    NbHangUp(((unsigned)(unsigned char)(extraout_AH) << 8 | (unsigned char)(local_48)));
  }
  else {
    if (local_4a[0] != -0x6a) {
      return 0;
    }
    if (local_19 == 10) {
      DAT_1048_02c4 = 1;
      return 0;
    }
    if ((local_19 < 0xb) && ((local_19 == 0 || (local_19 == 5)))) {
      NbPostReceiveAny(((unsigned)(unsigned char)((char)local_19 >> 7) << 8 | (unsigned char)(param_1)),theNetBiosBuffer,DAT_1048_003e,0x2000,
                       0x1d72,0x1000);
      return 0;
    }
    NbFinalStatus(local_4a);
  }
  return 1;
}

