// 1:2060 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_NetworkSend" is 446 bytes, declared 451
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=186 size=5 slots=53 regs_local=4 regs_eval=17 bytes=344 (patch 0005)
extern int ForSaleState;
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
static int g_1048_78e8;
extern int __far NbCall();
extern void __far NbHangUp(int lsn);
extern void __far NbReceive();
extern void __far NbSend();

void __far NetworkSend(void)

{
  unsigned char extraout_AH;
  unsigned char extraout_AH_00;
  unsigned char extraout_AH_01;
  int v1;
  unsigned char extraout_AH_02;
  unsigned char extraout_AH_03;
  unsigned char extraout_AH_04;
  unsigned char extraout_AH_05;
  int in_CX;
  unsigned char v2;
  unsigned char *v3;
  int la;
  unsigned char l8 [2];
  int l6;
  char l3;
  
  v2 = (unsigned char)((unsigned)in_CX >> 8);
  l3 = NbCall(0x2de,(char *)".\n",0x2d6,
                   (char *)".\n",0x1e,0x1e);
  if (l3 == '\0') {
    return;
  }
  l6 = 2;
  NbReceive(((unsigned)(unsigned char)(v2) << 8 | (unsigned char)(l3)),&la);
  if (-1 < la) {
    if (la + -1 == 0 || la < 1) {
      NbSend((unsigned char *)MapA,(char *)".\n",0x1000,
             ((unsigned)(unsigned char)((char)((unsigned)(la + -1) >> 8)) << 8 | (unsigned char)(l3)));
      l6 = 2;
      NbReceive(((unsigned)(unsigned char)((char)((unsigned)l8 >> 8)) << 8 | (unsigned char)(l3)),l8);
      NbSend(0x38e8,(char *)".\n",0x1000,
             ((unsigned)(unsigned char)(extraout_AH) << 8 | (unsigned char)(l3)));
      l6 = 2;
      NbReceive(((unsigned)(unsigned char)((char)((unsigned)l8 >> 8)) << 8 | (unsigned char)(l3)),l8);
      NbSend((unsigned char *)&g_1048_78e8,(char *)".\n",0x1000,
             ((unsigned)(unsigned char)(extraout_AH_00) << 8 | (unsigned char)(l3)));
      l6 = 2;
      NbReceive(((unsigned)(unsigned char)((char)((unsigned)l8 >> 8)) << 8 | (unsigned char)(l3)),l8);
      v1 = ((unsigned)(unsigned char)(extraout_AH_01) << 8 | (unsigned char)(l3));
      v3 = (unsigned char *)LifeA;
    }
    else if (la == 2) {
      NbSend((unsigned char *)MapB,(char *)".\n",0x1000,l3);
      l6 = 2;
      NbReceive(((unsigned)(unsigned char)((char)((unsigned)l8 >> 8)) << 8 | (unsigned char)(l3)),l8);
      v1 = ((unsigned)(unsigned char)(extraout_AH_02) << 8 | (unsigned char)(l3));
      v3 = (unsigned char *)LifeB;
    }
    else {
      if (la != 3) goto LAB_1000_21e5;
      NbSend((unsigned char *)MapR,(char *)".\n",0x1000,l3);
      l6 = 2;
      NbReceive(((unsigned)(unsigned char)((char)((unsigned)l8 >> 8)) << 8 | (unsigned char)(l3)),l8);
      v1 = ((unsigned)(unsigned char)(extraout_AH_03) << 8 | (unsigned char)(l3));
      v3 = (unsigned char *)LifeR;
    }
    NbSend(v3,(char *)".\n",0x1000,v1);
  }
LAB_1000_21e5:
  l6 = 2;
  NbReceive(((unsigned)(unsigned char)((char)((unsigned)l8 >> 8)) << 8 | (unsigned char)(l3)),l8);
  NbSend((int *)ForSaleState,(char *)".\n",0x52,
         ((unsigned)(unsigned char)(extraout_AH_04) << 8 | (unsigned char)(l3)));
  NbHangUp(((unsigned)(unsigned char)(extraout_AH_05) << 8 | (unsigned char)(l3)));
  return;
}

