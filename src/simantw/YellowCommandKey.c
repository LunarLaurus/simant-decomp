// 1:8562 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_YellowCommandKey" is 632 bytes, declared 600
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=204 size=32 slots=16 regs_local=11 regs_eval=20 bytes=417 (patch 0005)
extern int __far MeCmd;
extern int __far MeCrazyCnt;
extern int __far MeDis;
extern int __far MeGoalPlane;
extern int __far MeGoalX;
extern int __far MeGoalY;
extern int __far MeLastX;
extern int __far MeLastY;
extern int MeLocX;
extern int MePlane, MeLocX, MeLocY;
extern int __far MeMode;
extern int __far MeMoveMe;
extern int __far MeNestStarted;
extern int MePlane;
extern int __far MePrevDis;
extern int __far MeSteps;
extern int MeType;
extern int __far SMode;
extern int __far SuserX;
extern int __far SuserY;
extern void __far CenterAnt(void);
extern void __far GotoMyAnt(void);
extern void __far YellowCommand(int a1);
extern void __far myBeginSound(int sound, int a, int volume);

int __far YellowCommandKey(unsigned a1)

{
  char v1;
  unsigned v2;
  int v3;
  
  if (a1 == 0x78) {
switchD_1000_85c2_caseD_0:
    v3 = 6;
    goto code_r0x100087b1;
  }
  if (0x78 < a1) {
    return 0;
  }
  v1 = (char)a1;
  if (v1 == 'J') {
switchD_1000_85c2_caseD_12:
    v3 = 9;
    v2 = GETASYNCKEYSTATE(0,9);
    if ((v2 & 0x8000) == 0) {
switchD_1000_85c2_caseD_1:
      return 0;
    }
    if (MeMode != 1) {
      return 1;
    }
  }
  else {
    if ('J' < v1) {
      switch(((unsigned)(unsigned char)((char)(a1 >> 8)) << 8 | (unsigned char)(v1 + -0x58))) {
      case 0:
        goto switchD_1000_85c2_caseD_0;
      default:
        goto switchD_1000_85c2_caseD_1;
      case 8:
        goto switchD_1000_85c2_caseD_8;
      case 9:
        goto switchD_1000_85c2_caseD_9;
      case 10:
switchD_1000_85c2_caseD_a:
        if (MeMode == 0) {
          if ((MeType == 0x40) && (MeNestStarted == 0)) {
            v3 = 9;
          }
          else {
            v3 = 0x11;
            GETASYNCKEYSTATE(0,0x11);
          }
        }
        else {
          v3 = 0xb;
        }
        goto code_r0x100087b1;
      case 0xb:
switchD_1000_85c2_caseD_b:
        v3 = 4;
        goto code_r0x100087b1;
      case 0xc:
switchD_1000_85c2_caseD_c:
        v3 = 5;
        goto code_r0x100087b1;
      case 0x12:
        goto switchD_1000_85c2_caseD_12;
      }
    }
    if (v1 != '1') {
      if ('1' < v1) {
        if (v1 != '2') {
          if (v1 != '3') {
            if (v1 != '4') {
              return 0;
            }
            goto switchD_1000_85c2_caseD_c;
          }
          goto switchD_1000_85c2_caseD_b;
        }
        goto switchD_1000_85c2_caseD_a;
      }
      if (v1 == '\b') {
        v2 = GETASYNCKEYSTATE();
        if ((v2 & 0x8000) == 0) {
          if (MeMode == 0) {
            if (MeMoveMe != 0) {
              MeCrazyCnt = 0xfffe;
              MeMoveMe = 0;
              MePrevDis = 0;
              MeGoalX = *(int *)&MeLocX;
              MeGoalY = *(int *)&MeLocY;
              MeCmd = 0;
              MeGoalPlane = *(int *)&MePlane;
              *(long __far *)&MeSteps = 0;
              MeDis = 0;
              MeLastX = *(int *)&MeLocX;
              MeLastY = *(int *)&MeLocY;
              return 1;
            }
          }
          else {
            if (MeMode != 1) {
              return 1;
            }
            if ((SuserX != MeLocX) || (MeLocY != SuserY)) {
              SuserX = MeLocX;
              *(int __far *)&SuserY = *(int *)&MeLocY;
              *(int __far *)&SMode = 0;
              return 1;
            }
          }
          CenterAnt();
          return 1;
        }
code_r0x10008605:
        GotoMyAnt();
        return 1;
      }
      if (v1 == '$') {
        myBeginSound(0xf,0,0x7e);
        goto code_r0x10008605;
      }
      if (v1 != '0') {
        return 0;
      }
switchD_1000_85c2_caseD_8:
      v3 = 7;
      goto code_r0x100087b1;
    }
switchD_1000_85c2_caseD_9:
    if (MeMode == 0) {
      if ((MeType == 0x40) && (MeNestStarted == 0)) {
        v3 = 8;
      }
      else {
        v3 = 1;
      }
    }
    else {
      v3 = 10;
    }
  }
code_r0x100087b1:
  YellowCommand(v3);
  return 1;
}

