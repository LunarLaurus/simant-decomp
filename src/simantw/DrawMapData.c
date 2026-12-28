// 3:cb60 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawMapData" is 426 bytes, declared 397
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=65 size=29 slots=29 regs_local=8 regs_eval=2 bytes=239 (patch 0005)
extern int __far BlkWarnHealth;
extern int BpopT;
extern int HealthB;
extern int HealthR;
extern int MeHealth;
extern int __far MeWarnHealth;
extern int RpopT;
static int g_1048_bcea;
extern void __far GInvBox();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern int __far _aFldiv();
extern void __far font_SetFont();
extern void __far win_DrawHBar();
extern void __far win_GetObjRect();
extern int __far win_IsWinOpen();
extern void __far win_PrintfAtObj();

void __far DrawMapData(void)

{
  int v1;
  int v2;
  int v3;
  long v4;
  int la;
  int l8;
  int l6;
  int l4;
  
  v2 = 1;
  if (1 < BpopT) {
    v2 = BpopT;
  }
  if (v2 < RpopT) {
    v2 = RpopT;
  }
  v3 = HealthR;
  if (RpopT == 0) {
    v3 = 0;
  }
  v1 = win_IsWinOpen((char *)"ver window handle is NULL.\n\r");
  if (v1 != 0) {
    MSClipStart(g_1048_bcea);
    font_SetFont(3);
    win_PrintfAtObj((char *)"ent ERROR: Client window handle is NULL.\n\r",0x19c4,
                    (char *)".\n",BpopT);
    win_PrintfAtObj((char *)"nt ERROR: Client window handle is NULL.\n\r",0x19c8,
                    (char *)".\n",RpopT);
    font_SetFont(0);
    v4 = _aFldiv(0,MeHealth,100,0);
    win_DrawHBar((char *)"t ERROR: Client window handle is NULL.\n\r",v4);
    v4 = _aFldiv(0,HealthB,100,0);
    win_DrawHBar((char *)" ERROR: Client window handle is NULL.\n\r",v4);
    v4 = _aFldiv(0,BpopT,v2,v2 >> 0xf);
    win_DrawHBar((char *)"RROR: Client window handle is NULL.\n\r",v4);
    v4 = _aFldiv(0,v3,100,0);
    win_DrawHBar((char *)"ERROR: Client window handle is NULL.\n\r",v4);
    v4 = _aFldiv(0,RpopT,v2,v2 >> 0xf);
    win_DrawHBar((char *)"ROR: Client window handle is NULL.\n\r",v4);
    win_GetObjRect((char *)" ERROR: Client window handle is NULL.\n\r",&la);
    v2 = ((l6 - la) * BlkWarnHealth) / 100 + la;
    GInvBox(v2,l8,v2,l4);
    win_GetObjRect((char *)"t ERROR: Client window handle is NULL.\n\r",&la);
    la = ((l6 - la) * MeWarnHealth) / 100 + la;
    GInvBox(la,l8,la,l4);
    MSClipEnd();
  }
  return;
}

