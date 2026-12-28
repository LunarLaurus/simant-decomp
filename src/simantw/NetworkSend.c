// 1:2060 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_NetworkSend" is 444 bytes, declared 451
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=185 size=7 slots=53 regs_local=4 regs_eval=17 bytes=339 (patch 0005)
extern unsigned char LifeB[];
extern int ForSaleState[];
extern unsigned char LifeA[];
extern unsigned char LifeR[];
extern unsigned char MapA[];
extern unsigned char MapB[];
extern unsigned char MapR[];
static int DAT_1048_78e8;
extern int __far NbCall();
extern void __far NbHangUp();
extern void __far NbReceive();
extern void __far NbSend();

void __far NetworkSend(void)

{
  unsigned char extraout_AH;
  unsigned char extraout_AH_00;
  unsigned char extraout_AH_01;
  int uVar1;
  unsigned char extraout_AH_02;
  unsigned char extraout_AH_03;
  unsigned char extraout_AH_04;
  unsigned char extraout_AH_05;
  int in_CX;
  unsigned char uVar2;
  unsigned char *puVar3;
  int local_a;
  unsigned char local_8 [2];
  int local_6;
  char local_3;
  
  uVar2 = (unsigned char)((unsigned)in_CX >> 8);
  local_3 = NbCall(0x2de,(char *)".\n",0x2d6,
                   (char *)".\n",0x1e,0x1e);
  if (local_3 == '\0') {
    return;
  }
  local_6 = 2;
  NbReceive(((unsigned)(unsigned char)(uVar2) << 8 | (unsigned char)(local_3)),&local_a);
  if (-1 < local_a) {
    if (local_a + -1 == 0 || local_a < 1) {
      NbSend((unsigned char *)MapA,(char *)".\n",0x1000,
             ((unsigned)(unsigned char)((char)((unsigned)(local_a + -1) >> 8)) << 8 | (unsigned char)(local_3)));
      local_6 = 2;
      NbReceive(((unsigned)(unsigned char)((char)((unsigned)local_8 >> 8)) << 8 | (unsigned char)(local_3)),local_8);
      NbSend(0x38e8,(char *)".\n",0x1000,
             ((unsigned)(unsigned char)(extraout_AH) << 8 | (unsigned char)(local_3)));
      local_6 = 2;
      NbReceive(((unsigned)(unsigned char)((char)((unsigned)local_8 >> 8)) << 8 | (unsigned char)(local_3)),local_8);
      NbSend((unsigned char *)&DAT_1048_78e8,(char *)".\n",0x1000,
             ((unsigned)(unsigned char)(extraout_AH_00) << 8 | (unsigned char)(local_3)));
      local_6 = 2;
      NbReceive(((unsigned)(unsigned char)((char)((unsigned)local_8 >> 8)) << 8 | (unsigned char)(local_3)),local_8);
      uVar1 = ((unsigned)(unsigned char)(extraout_AH_01) << 8 | (unsigned char)(local_3));
      puVar3 = (unsigned char *)LifeA;
    }
    else if (local_a == 2) {
      NbSend((unsigned char *)MapB,(char *)".\n",0x1000,local_3);
      local_6 = 2;
      NbReceive(((unsigned)(unsigned char)((char)((unsigned)local_8 >> 8)) << 8 | (unsigned char)(local_3)),local_8);
      uVar1 = ((unsigned)(unsigned char)(extraout_AH_02) << 8 | (unsigned char)(local_3));
      puVar3 = (unsigned char *)LifeB;
    }
    else {
      if (local_a != 3) goto LAB_1000_21e5;
      NbSend((unsigned char *)MapR,(char *)".\n",0x1000,local_3);
      local_6 = 2;
      NbReceive(((unsigned)(unsigned char)((char)((unsigned)local_8 >> 8)) << 8 | (unsigned char)(local_3)),local_8);
      uVar1 = ((unsigned)(unsigned char)(extraout_AH_03) << 8 | (unsigned char)(local_3));
      puVar3 = (unsigned char *)LifeR;
    }
    NbSend(puVar3,(char *)".\n",0x1000,uVar1);
  }
LAB_1000_21e5:
  local_6 = 2;
  NbReceive(((unsigned)(unsigned char)((char)((unsigned)local_8 >> 8)) << 8 | (unsigned char)(local_3)),local_8);
  NbSend((int *)ForSaleState,(char *)".\n",0x52,
         ((unsigned)(unsigned char)(extraout_AH_04) << 8 | (unsigned char)(local_3)));
  NbHangUp(((unsigned)(unsigned char)(extraout_AH_05) << 8 | (unsigned char)(local_3)));
  return;
}

