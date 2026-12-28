// 1:8a76 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcHistoryEvent" is 226 bytes, declared 245
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=50 size=19 slots=5 regs_local=0 regs_eval=0 bytes=159 (patch 0005)
static int DAT_1048_bcd0;
extern int __far ConvColor();
extern void __far DoWinHelp();
extern void __far Error();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern int __far StillDown();
extern void __far ToggleHistButton();
extern void __far clip_Off();
extern void __far clip_SetWin();
extern void __far drawHistGraph();
extern void __far win_FillObjRect();

void ProcHistoryEvent(long param_1)
{
    int v1;
    char *v0;
    char *pcVar1;
    int iVar2;
    int *piVar3;
    int uVar4 = (int)((unsigned long)param_1 >> 0x10);

    iVar2 = (int)param_1;
    pcVar1 = (char *)*(int *)(iVar2 + 0xc);
    if (pcVar1 == (char *)"imAnt Internal Error") {
        DoWinHelp(v0);
        v0 = (char *)"Ant Internal Error";
        return;
    }
    if (pcVar1 != (char *)"mAnt Internal Error") {
        if ((0x1502 < *(unsigned *)(iVar2 + 0xc)) && ((char *)*(unsigned *)(iVar2 + 0xc) < (char *)"imAnt Internal Error")) {
            ToggleHistButton(pcVar1);
            return;
        }
    } else {
        clip_SetWin(0x1500);
        MSClipStart(DAT_1048_bcd0);
        win_FillObjRect((char *)"mAnt Internal Error", uVar4 = ConvColor(0));
        iVar2 = 0;
        piVar3 = (int *)0x8e54;
        do {
            if (*piVar3 != -0x8000) {
                drawHistGraph(*piVar3, 1, iVar2);
            }
            iVar2 += 1;
            piVar3 = piVar3 + 1;
        } while (piVar3 < (int *)0x8e5c);
        do {
            iVar2 = StillDown();
        } while (iVar2 != 0);
        uVar4 = ConvColor(0);
        win_FillObjRect((char *)"mAnt Internal Error", uVar4);
        v1 = 0;
        piVar3 = (int *)0x8e54;
        do {
            if (*piVar3 != -0x8000) {
                drawHistGraph(*piVar3, 0, v1);
            }
            v1++;
            piVar3 = piVar3 + 1;
        } while (piVar3 < (int *)0x8e5c);
        clip_Off();
        MSClipEnd();
    }
}
