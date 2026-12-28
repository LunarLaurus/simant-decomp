// 1:01b6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoUserButtonUpdate" is 104 bytes, declared 131
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=40 size=27 slots=2 regs_local=0 regs_eval=1 bytes=42 (patch 0005)
extern int __far GamePaused;
extern int __far OptionStates[];
extern void __far win_SetObjSelectedState(int id, int selected);

void __far DoUserButtonUpdate(int a1,int a2)

{
  int v1;
  
  switch(a1) {
  case 5:
    v1 = *(int __far *)&GamePaused;
    break;
  default:
    goto switchD_1000_01c7_caseD_6;
  case 7:
    v1 = *(int *)0x85f4;
    break;
  case 9:
    v1 = *(int *)0x85f6;
    break;
  case 10:
    v1 = *(int *)0x85fc;
    break;
  case 0xb:
    v1 = *(int __far *)&OptionStates;
    break;
  case 0xc:
    v1 = *(int *)0x85f8;
    break;
  case 0xd:
    v1 = *(int *)0x85fa;
  }
  win_SetObjSelectedState(a2,v1);
switchD_1000_01c7_caseD_6:
  return;
}

