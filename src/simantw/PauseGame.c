// 1:4cc2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_PauseGame" is 350 bytes, declared 369
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=114 size=19 slots=6 regs_local=7 regs_eval=1 bytes=264 (patch 0005)
extern int __far CurGameTool;
extern int __far GamePaused;
extern int __far GameSpeed;
extern char __far * __far * __far WindPromptStrs;
extern int __far effectsOnFlag;
extern int songsOnFlag;
extern void __far EditMessage();
extern void __far EndLifeTransferMode(void);
extern void __far EndTargetMode(void);
extern void __far SetMenuItemState(int item, int state);
extern void __far SetMenuOptionText();
extern void __far UpdateUserButtons(void);
extern void __far clip_Off(void);
extern int __far clip_SetWin();
extern void __far win_SetObjSelectedState(int id, int selected);

void __far PauseGame(int a1)

{
  int v1;
  int v2;
  int *v3;
  int v4;
  
  if (a1 == 0) {
    if (CurGameTool == 10) {
      EndLifeTransferMode();
    }
    else if (CurGameTool == 0xb) {
      EndTargetMode();
    }
  }
  GamePaused = a1;
  if (a1 == 0) {
    v1 = 0;
    v4 = 0;
  }
  else if (CurGameTool == -1) {
    v4 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
    v2 = (int)*(long __far *)&WindPromptStrs;
    v1 = *(int *)(v2 + 10);
    v4 = *(int *)(v2 + 8);
  }
  else if (CurGameTool == 10) {
    v4 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
    v2 = (int)*(long __far *)&WindPromptStrs;
    v1 = *(int *)(v2 + 0xe);
    v4 = *(int *)(v2 + 0xc);
  }
  else {
    if (CurGameTool != 0xb) goto LAB_1000_4d7c;
    v4 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
    v2 = (int)*(long __far *)&WindPromptStrs;
    v1 = *(int *)(v2 + 0x46);
    v4 = *(int *)(v2 + 0x44);
  }
  EditMessage(v4,v1,0xfffe,0xffff,1);
LAB_1000_4d7c:
  clip_SetWin(0);
  win_SetObjSelectedState(0xf,a1);
  clip_Off();
  v2 = 0x43;
  do {
    if (v2 - GameSpeed == 0x43) {
      v1 = 0x10;
    }
    else {
      v1 = 0x20;
    }
    SetMenuItemState(v2,v1);
    v2 = v2 + 1;
  } while (v2 < 0x47);
  if (GamePaused == 0) {
    v1 = 0x911;
  }
  else {
    v1 = 0x900;
  }
  SetMenuOptionText(0x41,v1,(char *)".\n");
  v2 = 0x31;
  v3 = (int *)0x85f2;
  do {
    SetMenuItemState(v2,(-(*v3 == 0) & 0x10U) + 0x10);
    v3 = v3 + 1;
    v2 = v2 + 1;
  } while (v2 < 0x37);
  UpdateUserButtons();
  *(int *)&songsOnFlag = *(int *)0x85f4;
  *(int *)&effectsOnFlag = *(int *)0x85f6;
  return;
}

