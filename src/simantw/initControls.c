// 1:cc84 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_initControls" is 284 bytes, declared 291
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=25 size=7 slots=0 regs_local=1 regs_eval=1 bytes=172 (patch 0005)
extern int __far CasteAuto;
extern int __far IdealCaste;
extern int __far ModeAuto;
extern int __far ShowPercentCaste;
extern int __far ShowPercentMode;
extern int __far casteButtonState;
extern int __far casteLevelDefaults;
extern int __far casteLevels;
extern int __far casteSetLevels;
extern int __far modeButtonState;
extern int __far modeLevelDefaults;
extern int __far modeLevels;
extern int __far modeSetLevels;
static unsigned int DAT_1048_c140;
extern int __far _aFuldiv();
extern void __far gr_BitMapSize();
extern void __far win_CasteControlChanged();
extern void __far win_GetObjRect();
extern void __far win_ModeControlChanged();

void initControls(void)
{
    int v3;
    short v4;
    int v2;
    char local_a[8];
    char __far *v0;
    int uVar1;
    int v1;

    gr_BitMapSize(0x9bce, (char *)"ip track.\n", 0x578);
    win_GetObjRect((char *)"ginSound: Unable to prepare wave header.\n", local_a);
    *(int __far *)&ModeAuto = 1;
    *(int __far *)&CasteAuto = 1;
    v3 = 1;
    *(int __far *)&ShowPercentCaste = v3;
    *(int __far *)&ShowPercentMode = 1;
    *(int __far *)&modeButtonState = 0xffff;
    *(int __far *)&casteButtonState = 0xffff;
    v2 = 0;
    do {
        *(int __far *)(v2 + (char __far *)&modeLevels) = *(int __far *)(v0 = (char __far *)&modeLevelDefaults + v2);
        *(int __far *)((char __far *)&modeSetLevels + v2) = *(int __far *)((char __far *)&modeLevels + v2);
        *(int __far *)(v2 + (char __far *)&casteLevels) = uVar1 = *(int __far *)((char __far *)&casteLevelDefaults + v2);
        *(int __far *)((char __far *)&casteSetLevels + v2) = uVar1;
        v2 += 2;
    } while (v2 < 6);
    win_ModeControlChanged();
    v1 = *(int *)&DAT_1048_c140;
    win_CasteControlChanged();
    *(int *)0x8626 = 0;
    uVar1 = _aFuldiv((unsigned long)*(unsigned *)0x9b66 * 100 + 0x3fff, 0xffff, 0);
    *(int __far *)&IdealCaste = v2;
    *(int *)0x8624 = _aFuldiv((unsigned long)*(unsigned *)0x9b68 * 100 + 0x3fff, 0xffff, 0);
    v4 = _aFuldiv(0x3fff + (unsigned long)*(unsigned __far *)&casteLevels * 0x32, 0xffff, 0);
}
