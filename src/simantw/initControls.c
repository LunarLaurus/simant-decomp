// 1:cc84 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_initControls" is 294 bytes, declared 291
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=34 size=3 slots=0 regs_local=3 regs_eval=4 bytes=200 (patch 0005)
struct rect { int left, top, right, bottom; };
extern int __far CasteAuto;
extern int __far IdealCaste[];
extern int __far ModeAuto;
extern int __far ShowPercentCaste;
extern int __far ShowPercentMode;
extern int __far casteButtonState;
extern int __far casteLevelDefaults;
extern unsigned __far casteLevels[];
extern int __far casteSetLevels;
extern int __far modeButtonState;
extern int __far modeLevelDefaults;
extern unsigned __far modeLevels[];
extern int __far modeSetLevels;
static int g_1048_c140;
extern int __far _aFuldiv();
extern void __far gr_BitMapSize();
extern void __far win_CasteControlChanged(void);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far win_ModeControlChanged(void);

void __far initControls(void)

{
  int v1;
  int v2;
  int v3;
  unsigned char la [8];
  
  gr_BitMapSize(0x9bce,(char *)"ip track.\n",0x578);
  win_GetObjRect((char *)"ginSound: Unable to prepare wave header.\n",la);
  *(int __far *)&ModeAuto = 1;
  *(int __far *)&CasteAuto = 1;
  *(int __far *)&ShowPercentMode = 1;
  *(int __far *)&ShowPercentCaste = 1;
  *(int __far *)&modeButtonState = 0xffff;
  *(int __far *)&casteButtonState = 0xffff;
  v3 = 0;
  do {
    v1 = *(int __far *)((char __far *)&modeLevelDefaults + v3);
    *(int __far *)((char __far *)&modeLevels + v3) = v1;
    *(int __far *)((char __far *)&modeSetLevels + v3) = v1;
    v1 = *(int __far *)((char __far *)&casteLevelDefaults + v3);
    *(int __far *)((char __far *)&casteLevels + v3) = v1;
    *(int __far *)((char __far *)&casteSetLevels + v3) = v1;
    v3 = v3 + 2;
  } while (v3 < 6);
  win_ModeControlChanged();
  win_CasteControlChanged();
  v1 = _aFuldiv((unsigned long)*(unsigned *)0x9b66 * 100 + 0x3fff,0xffff,0);
  *(int __far *)&IdealCaste = v1;
  v1 = _aFuldiv((unsigned long)*(unsigned *)0x9b68 * 100 + 0x3fff,0xffff,0);
  *(int *)0x8624 = v1;
  v2 = _aFuldiv((unsigned long)*(unsigned __far *)&casteLevels * 0x32 + 0x3fff,0xffff,0);
  v1 = *(int *)&g_1048_c140;
  *(int *)0x8626 = v2;
  *(int *)0x8628 = v2;
  return;
}

