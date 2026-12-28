// 1:2880 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SetFancyCursor" is 198 bytes, declared 175
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=51 size=23 slots=0 regs_local=0 regs_eval=0 bytes=82 (patch 0005)
extern int __far CurExpTool;
extern int __far CurGameType;
extern int antCursor;
extern int digCursor;
extern int dropCursor;
extern int foodCursor;
extern int magCursor;
extern int rockCursor;
extern int sprayCursor;
extern int win_hwnd;
static int g_1048_bca8;
extern int __far win_IsWinInFront();

int __far SetFancyCursor(int a1,int a2)

{
  int v1;
  unsigned v2;
  int v3;
  
  if ((((win_hwnd != a1) || (v1 = win_IsWinInFront(0), v1 == 0)) &&
      ((a1 != g_1048_bca8 ||
       ((v1 = win_IsWinInFront(0x100), v1 == 0 ||
        (v2 = GETASYNCKEYSTATE(0x1030,0x10), (v2 & 0x8000) == 0)))))) ||
     ((a2 != 1 || (CurGameType != 3)))) {
    return 0;
  }
  switch(*(int __far *)&CurExpTool) {
  case 0:
    v3 = magCursor;
    break;
  case 1:
    v3 = rockCursor;
    break;
  case 2:
    v3 = digCursor;
    break;
  case 3:
    v3 = antCursor;
    break;
  case 4:
    v3 = foodCursor;
    break;
  case 5:
    v3 = dropCursor;
    break;
  case 6:
    v3 = sprayCursor;
    break;
  default:
    goto switchD_1000_28e1_default;
  }
  SETCURSOR(0x1000,v3);
switchD_1000_28e1_default:
  return 1;
}

