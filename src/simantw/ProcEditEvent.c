// 3:0b7a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcEditEvent" is 230 bytes, declared 232
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=43 size=2 slots=6 regs_local=2 regs_eval=0 bytes=129 (patch 0005)
extern int __far GamePaused;
extern int __far DoHealthSetY();
extern int __far DoWarnSetB();
extern int __far DoWinHelp();
extern int __far EditScentMenu();
extern int __far EditToolsMenu();
extern int __far GotoBQueen();
extern int __far GotoMyAnt();
extern int __far GotoRQueen();
extern int __far GotoSpider();
extern int __far SetMapPlane();
extern int __far SetPause();
extern void __far clip_Off();
extern void __far clip_SetWin();
extern int __far processEdit();

void __far ProcEditEvent(int param_1, int param_2)
{
    clip_SetWin(0);
    switch (*(int *)(0xc + param_1)) {
    case 4:
    case 0x15:
        processEdit(param_1, param_2);
        break;
    case 6:
        DoWinHelp(2);
        break;
    case 7:
        EditToolsMenu();
        break;
    case 0xf:
        SetPause(GamePaused == 0);
        break;
    case 8:
        SetMapPlane(1);
        break;
    case 9:
        SetMapPlane(2);
        break;
    case 10:
        SetMapPlane(3);
        break;
    case 0xb:
        GotoMyAnt();
        break;
    case 0xc:
        GotoSpider();
        break;
    case 0xd:
        GotoBQueen();
        break;
    case 0xe:
        GotoRQueen();
        break;
    case 0x10:
        EditScentMenu();
        break;
    case 0x11:
        DoHealthSetY(param_1, param_2, 0x11);
        break;
    case 0x12:
        DoWarnSetB(param_1, param_2, 0x12);
        break;
    }
    clip_Off();
}
