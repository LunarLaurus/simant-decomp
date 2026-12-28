// 1:036a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SetUserButton" is 300 bytes, declared 345
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=19 size=45 slots=2 regs_local=5 regs_eval=0 bytes=230 (patch 0005)
extern int __far GamePaused;
extern int __far OptionStates[];
extern int showTrails;
extern void __far win_LockWin();
extern void __far * __far win_ObjAddr(int obj);
extern void __far win_SetButtonBitmaps(int obj, int up, int down);
extern void __far win_SetObjSelectedState(int id, int selected);
extern int __far win_UnlockWin();

void __far SetUserButton(int a1,int a2)

{
  int v1;
  int in_DX;
  long v2;
  
  win_SetButtonBitmaps(a1,a2 + 0x3889,a2 + 0x3857);
  win_LockWin(a1);
  v1 = win_ObjAddr(a1);
  switch(a2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 6:
  case 8:
  case 0xe:
  case 0xf:
    *(unsigned char *)(v1 + 0x24) = *(unsigned char *)(v1 + 0x24) & 0xf7;
    *(unsigned char *)(v1 + 0x25) = *(unsigned char *)(v1 + 0x25) | 8;
    v2 = 0;
    break;
  case 4:
    *(unsigned char *)(v1 + 0x24) = *(unsigned char *)(v1 + 0x24) | 8;
    *(unsigned char *)(v1 + 0x25) = *(unsigned char *)(v1 + 0x25) & 0xf7;
    v2 = *(int *)&showTrails;
    break;
  case 5:
    *(unsigned char *)(v1 + 0x24) = *(unsigned char *)(v1 + 0x24) | 8;
    *(unsigned char *)(v1 + 0x25) = *(unsigned char *)(v1 + 0x25) & 0xf7;
    v2 = *(int __far *)&GamePaused;
    break;
  case 7:
    *(unsigned char *)(v1 + 0x24) = *(unsigned char *)(v1 + 0x24) | 8;
    *(unsigned char *)(v1 + 0x25) = *(unsigned char *)(v1 + 0x25) & 0xf7;
    v2 = *(int *)0x85f4;
    break;
  case 9:
    *(unsigned char *)(v1 + 0x24) = *(unsigned char *)(v1 + 0x24) | 8;
    *(unsigned char *)(v1 + 0x25) = *(unsigned char *)(v1 + 0x25) & 0xf7;
    v2 = *(int *)0x85f6;
    break;
  case 10:
    *(unsigned char *)(v1 + 0x24) = *(unsigned char *)(v1 + 0x24) | 8;
    *(unsigned char *)(v1 + 0x25) = *(unsigned char *)(v1 + 0x25) & 0xf7;
    v2 = *(int *)0x85fc;
    break;
  case 0xb:
    *(unsigned char *)(v1 + 0x24) = *(unsigned char *)(v1 + 0x24) | 8;
    *(unsigned char *)(v1 + 0x25) = *(unsigned char *)(v1 + 0x25) & 0xf7;
    v2 = *(int __far *)&OptionStates;
    break;
  case 0xc:
    *(unsigned char *)(v1 + 0x24) = *(unsigned char *)(v1 + 0x24) | 8;
    *(unsigned char *)(v1 + 0x25) = *(unsigned char *)(v1 + 0x25) & 0xf7;
    v2 = *(int *)0x85f8;
    break;
  case 0xd:
    *(unsigned char *)(v1 + 0x24) = *(unsigned char *)(v1 + 0x24) | 8;
    *(unsigned char *)(v1 + 0x25) = *(unsigned char *)(v1 + 0x25) & 0xf7;
    v2 = *(int *)0x85fa;
    break;
  default:
    goto switchD_1000_03b0_default;
  }
  win_SetObjSelectedState(a1,v2);
switchD_1000_03b0_default:
  win_UnlockWin(a1);
  return;
}

