// 3:0b7a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcEditEvent" is 236 bytes, declared 232
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=56 size=4 slots=6 regs_local=2 regs_eval=0 bytes=130 (patch 0005)
extern int __far GamePaused;
extern int __far DoHealthSetY();
extern int __far DoWarnSetB();
extern void __far DoWinHelp(unsigned context);
extern void __far EditScentMenu(void);
extern int __far EditToolsMenu();
extern void __far GotoBQueen(void);
extern void __far GotoMyAnt(void);
extern void __far GotoRQueen(void);
extern void __far GotoSpider(void);
extern void SetMapPlane(int plane);
extern int __far SetPause();
extern void __far clip_Off(void);
extern void __far clip_SetWin();
extern int __far processEdit();

void __far ProcEditEvent(int a1,int a2)

{
  int v1;
  
  clip_SetWin(0);
  switch(*(int *)(a1 + 0xc)) {
  case 4:
  case 0x15:
    processEdit(a1,a2);
    break;
  case 6:
    DoWinHelp(2);
    break;
  case 7:
    EditToolsMenu();
    break;
  case 8:
    v1 = 1;
    goto LAB_1010_0bf0;
  case 9:
    v1 = 2;
    goto LAB_1010_0bf0;
  case 10:
    v1 = 3;
LAB_1010_0bf0:
    SetMapPlane(v1);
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
  case 0xf:
    SetPause(GamePaused == 0);
    break;
  case 0x10:
    EditScentMenu();
    break;
  case 0x11:
    DoHealthSetY(a1,a2,0x11);
    break;
  case 0x12:
    DoWarnSetB(a1,a2,0x12);
  }
  clip_Off();
  return;
}

