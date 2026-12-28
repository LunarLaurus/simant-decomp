// 3:acd8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawYardData" is 496 bytes, declared 460
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=70 size=36 slots=29 regs_local=15 regs_eval=3 bytes=259 (patch 0005)
extern int __far BlkWarnHealth;
extern int BpopT;
extern int ColonyTotalBlack;
extern int ColonyTotalRed;
extern int HealthB;
extern int HealthR;
extern int MeHealth;
extern int __far MeWarnHealth;
extern int QueenStorageB;
extern int RpopT;
static int g_1048_bcec;
extern void __far GInvBox();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern int __far _aFldiv();
extern void __far font_SetFont();
extern void __far win_DrawHBar();
extern void __far win_GetObjRect();
extern int __far win_IsWinOpen();
extern void __far win_PrintfAtObj();

void __far DrawYardData(void)

{
  int v1;
  int v2;
  long v3;
  int la;
  int l8;
  int l6;
  int l4;
  
  v1 = win_IsWinOpen((char *)"Insane");
  if (v1 != 0) {
    MSClipStart(g_1048_bcec);
    v1 = 1;
    if (1 < BpopT) {
      v1 = BpopT;
    }
    if (v1 < RpopT) {
      v1 = RpopT;
    }
    v2 = HealthR;
    if (RpopT == 0) {
      v2 = 0;
    }
    font_SetFont(3);
    win_PrintfAtObj((char *)"dxrqytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI",0x18c2,
                    (char *)".\n",BpopT);
    win_PrintfAtObj((char *)"xrqytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI",0x18c6,
                    (char *)".\n",RpopT);
    font_SetFont(0);
    v3 = _aFldiv(0,MeHealth,100,0);
    win_DrawHBar((char *)"ytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI",v3);
    v3 = _aFldiv(0,HealthB,100,0);
    win_DrawHBar((char *)"tyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI",v3);
    v3 = _aFldiv(0,BpopT,v1,v1 >> 0xf);
    win_DrawHBar((char *)"rnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI",v3);
    v3 = _aFldiv(0,v2,100,0);
    win_DrawHBar((char *)"yrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI",v3);
    v3 = _aFldiv(0,RpopT,v1,v1 >> 0xf);
    win_DrawHBar((char *)"nooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI",v3);
    win_GetObjRect((char *)"tyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI",&la);
    v1 = ((l6 - la) * BlkWarnHealth) / 100 + la;
    GInvBox(v1,l8,v1,l4);
    win_GetObjRect((char *)"ytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI",&la);
    la = ((l6 - la) * MeWarnHealth) / 100 + la;
    GInvBox(la,l8,la,l4);
    v1 = QueenStorageB;
    if (QueenStorageB < 0) {
      v1 = 0;
    }
    win_PrintfAtObj((char *)"xdxrqytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI",0x18ca,
                    (char *)".\n",v1);
    win_PrintfAtObj((char *)"rqytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI",0x18cd,
                    (char *)".\n",ColonyTotalBlack);
    win_PrintfAtObj((char *)"qytyrnooopkllmqvwrqddrqvwrnoop@AAABCNNNDCNLNDCNNNDFGGGI",0x18d0,
                    (char *)".\n",ColonyTotalRed);
    MSClipEnd();
  }
  return;
}

