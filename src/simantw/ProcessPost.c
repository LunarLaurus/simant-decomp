// 1:1dbf OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcessPost" is 658 bytes, declared 672
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=279 size=14 slots=94 regs_local=3 regs_eval=21 bytes=503 (patch 0005)
extern int ForSaleState;
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern int MapPlane;
extern unsigned char MapR[][64];
extern int __far ncbTail;
extern int theNetBiosBuffer;
static int g_1048_be96;
static int g_1048_78e8;
static int g_1048_02c4;
static int g_1048_003e;
extern void __far NbFinalStatus(unsigned char __far *ncb);
extern void __far NbHangUp(int lsn);
extern void __far NbPostListen();
extern void __far NbPostReceiveAny();
extern void __far NbReceive();
extern int __far NbSend();
extern void __far movedata();

int __far ProcessPost(unsigned char a1)

{
  unsigned char extraout_AH;
  unsigned char extraout_AH_00;
  int in_CX;
  int v1;
  unsigned char v2;
  unsigned char *v3;
  char l4a [2];
  unsigned char l48;
  unsigned char l19;
  char *la;
  int l6;
  int l4;
  
  v2 = (unsigned char)((unsigned)in_CX >> 8);
  la = l4a;
  l6 = 0;
  movedata(*(int *)(ncbTail * 2 + -0x7f82),
           *(int *)(ncbTail * 2 + -0x5f64));
  v1 = g_1048_be96;
  ncbTail = ncbTail + 1;
  if (ncbTail == 10) {
    *(int __far *)&ncbTail = 0;
  }
  if (l4a[0] == -0x6f) {
    if (l19 == 0) {
      NbSend((int *)&MapPlane,(char *)".\n",2,l48);
      if (-1 < MapPlane) {
        if (MapPlane < 2) {
          l4 = 0x1000;
          NbReceive(((unsigned)(unsigned char)(v2) << 8 | (unsigned char)(l48)),(unsigned char *)MapA,
                    (char *)".\n",&l4);
          NbSend(&l6);
          l4 = 0x1000;
          v1 = ((unsigned)(unsigned char)(0x38) << 8 | (unsigned char)(l48));
          NbReceive(v1,0x38e8,(char *)".\n",&l4);
          v2 = (unsigned char)((unsigned)v1 >> 8);
          NbSend(&l6);
          l4 = 0x1000;
          NbReceive(((unsigned)(unsigned char)(v2) << 8 | (unsigned char)(l48)),(unsigned char *)LifeA,
                    (char *)".\n",&l4);
          NbSend(&l6);
          v2 = 0x78;
          v3 = (unsigned char *)&g_1048_78e8;
        }
        else if (MapPlane == 2) {
          l4 = 0x1000;
          NbReceive(((unsigned)(unsigned char)(v2) << 8 | (unsigned char)(l48)),(unsigned char *)MapB,
                    (char *)".\n",&l4);
          NbSend(&l6);
          v2 = (unsigned char)((unsigned)&l4 >> 8);
          v3 = (unsigned char *)LifeB;
        }
        else {
          if (MapPlane != 3) goto LAB_1000_1fb3;
          l4 = 0x1000;
          NbReceive(((unsigned)(unsigned char)(v2) << 8 | (unsigned char)(l48)),(unsigned char *)MapR,
                    (char *)".\n",&l4);
          NbSend(&l6);
          v2 = (unsigned char)((unsigned)&l4 >> 8);
          v3 = (unsigned char *)LifeR;
        }
        l4 = 0x1000;
        NbReceive(((unsigned)(unsigned char)(v2) << 8 | (unsigned char)(l48)),v3,(char *)".\n",
                  &l4);
      }
LAB_1000_1fb3:
      NbSend(&l6);
      l4 = 0x52;
      NbReceive(((unsigned)(unsigned char)((char)((unsigned)&l4 >> 8)) << 8 | (unsigned char)(l48)),(int *)ForSaleState,
                (char *)".\n",&l4);
      NbHangUp(((unsigned)(unsigned char)(extraout_AH_00) << 8 | (unsigned char)(l48)));
      NbPostListen(0x2ce,(char *)".\n",0x2c6,
                   (char *)".\n",0x3c,0,0x1d72,0x1000);
      return 0;
    }
    NbFinalStatus(l4a);
    NbHangUp(((unsigned)(unsigned char)(extraout_AH) << 8 | (unsigned char)(l48)));
  }
  else {
    if (l4a[0] != -0x6a) {
      return 0;
    }
    if (l19 == 10) {
      g_1048_02c4 = 1;
      return 0;
    }
    if ((l19 < 0xb) && ((l19 == 0 || (l19 == 5)))) {
      NbPostReceiveAny(((unsigned)(unsigned char)((char)l19 >> 7) << 8 | (unsigned char)(a1)),theNetBiosBuffer,g_1048_003e,0x2000,
                       0x1d72,0x1000);
      return 0;
    }
    NbFinalStatus(l4a);
  }
  return 1;
}

