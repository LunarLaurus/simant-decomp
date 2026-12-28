// 3:a51e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ProcYardEvent" is 446 bytes, declared 432
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=139 size=14 slots=2 regs_local=2 regs_eval=4 bytes=257 (patch 0005)
extern int __far CurGameType;
extern int __far FlyAwayB;
extern int __far LayDownQueenMode;
extern int MeType;
extern char __far * __far * __far WindPromptStrs;
extern int YardMode;
static int g_1048_ac9a;
static int g_1048_ac9c;
static int g_1048_18b4;
static int g_1048_bcd8;
extern void __far DoWinHelp(unsigned context);
extern void __far DrawYardData(void);
extern void __far Draw_SimYard(int mode, int flag);
extern void __far EditMessage();
extern void __far PlaceQueenInYard();
extern void __far SetYardMode();
extern void __far UpdateLayQueenModeDisplay(void);
extern int __far YardArea();
extern void __far YardToMap(void);
extern void __far myBeginSound(int sound, int a, int volume);
extern int __far win_IsWinOpen(int win);
extern void __far win_MakeObjSelected(int id);
extern void __far win_MakeObjUnselected(int id);

void __far ProcYardEvent(int a1,int a2)

{
    int copy_a2 = a2;
  int v1;
  long v2;
  int v3;
  unsigned v4;
  
  switch(*(int *)(a1 + 0xc)) {
  case 0x1902:
    YardArea(a1,copy_a2);
    return;
  default:
    goto switchD_1010_a53a_caseD_1903;
  case 0x1907:
    YardToMap();
    return;
  case 0x1908:
    if ((int)YardMode < 2) {
      v4 = YardMode ^ 1;
    }
    else {
      v4 = 0;
    }
    break;
  case 0x1909:
    v4 = 2;
    break;
  case 0x190a:
    v4 = 3;
    break;
  case 0x190b:
    if (CurGameType == 2) {
      v1 = g_1048_ac9a + g_1048_ac9c;
      if ((MeType == 0x40) || (MeType == 0x20)) {
        v1 = v1 + -1;
      }
      if (v1 < 1) {
        myBeginSound(1,0,0x7e);
        v2 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
        v1 = (int)*(long __far *)&WindPromptStrs;
        v3 = *(int *)(v1 + 0x16);
        v2 = *(int *)(v1 + 0x14);
      }
      else {
        *(int __far *)&FlyAwayB = 200;
        v2 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
        v1 = (int)*(long __far *)&WindPromptStrs;
        v3 = *(int *)(v1 + 0x1a);
        v2 = *(int *)(v1 + 0x18);
      }
    }
    else {
      myBeginSound(1,0,0x7e);
      v2 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
      v1 = (int)*(long __far *)&WindPromptStrs;
      v3 = *(int *)(v1 + 0x3e);
      v2 = *(int *)(v1 + 0x3c);
    }
    EditMessage(v2,v3,0xb4,0,1);
    return;
  case 0x190d:
    *(int __far *)&LayDownQueenMode = 1;
    goto LAB_1010_a64d;
  case 0x190e:
    *(int __far *)&LayDownQueenMode = 0;
LAB_1010_a64d:
    UpdateLayQueenModeDisplay();
    return;
  case 0x1910:
    win_MakeObjSelected((char *)"dballoon");
    win_MakeObjSelected((char *)"alloon");
    PlaceQueenInYard();
    v1 = win_IsWinOpen(0x1900);
    if (v1 != 0) {
      Draw_SimYard(YardMode,1);
      g_1048_18b4 = 0;
      UPDATEWINDOW(0x1030,g_1048_bcd8);
      g_1048_18b4 = 1;
      DrawYardData();
    }
    win_MakeObjUnselected((char *)"alloon");
    return;
  case 0x1911:
    DoWinHelp(0x1906);
    goto switchD_1010_a53a_caseD_1903;
  }
  SetYardMode(v4);
switchD_1010_a53a_caseD_1903:
  return;
}

