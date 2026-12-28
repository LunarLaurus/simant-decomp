// 7:78ca OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_Feedback" is 496 bytes, declared 453
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=152 size=43 slots=16 regs_local=4 regs_eval=0 bytes=304 (patch 0005)
extern char __far * __far * __far AdviceStrs;
extern int __far BlkWarnHealth;
extern int BpopT;
extern int __far CurGameType;
extern int HealthB;
extern int MeHealth;
extern int __far MeMode;
extern int __far MeNestStarted;
extern int __far MeWarnHealth;
extern int __far TilesDugB;
extern long __far TimeTemp;
extern int __far TutGiven;
extern int __far TutHowLong;
extern int __far TutLesson;
extern int __far TutorCnt;
extern void __far EditMessage();
extern void __far GiveLesson(int lesson);
extern int __far LessonDone(int lesson);
extern long __far MacTickCount(void);
extern void __far SetDefaultWindPrompt();

void __far Feedback(void)

{
  long lRet1;
  int *v1;
  unsigned v2;
  int v3;
  char *v4;
  int v5;
  int v6;
  int v7;
  int *l6;
  
  if (CurGameType == 0) {
    *(long __far *)&TutorCnt = *(long __far *)&TutorCnt + 1;
    if (0x400 < (int)*(long __far *)&TutorCnt) {
      *(long __far *)&TutorCnt = 0;
    }
    if ((*(long __far *)&TutorCnt & 7) == 0) {
      l6 = (int *)0x7d62;
      TutHowLong = TutHowLong + 1;
      if (TutGiven == 0) {
        GiveLesson(*(int __far *)&TutLesson);
        TutGiven = 1;
        v4 = (char *)"ip track.\n";
      }
      else {
        v3 = LessonDone(*(int __far *)&TutLesson);
        if (v3 == 0) {
          if (TutHowLong < 0x10) goto LAB_1030_7992;
          lRet1 = MacTickCount();
          v2 = (int)lRet1;
          if (((int)(lRet1 >> 16) < *(int *)0x9b12) || (((int)(lRet1 >> 16) <= *(int *)0x9b12 && (v2 <= *(unsigned __far *)&TimeTemp))))
          goto LAB_1030_7992;
        }
        else {
          TutLesson = TutLesson + 1;
        }
        v4 = (char *)"le to skip track.\n";
        l6 = (int *)0x85f0;
      }
      *l6 = 0;
    }
  }
LAB_1030_7992:
  if (*(int *)0x85fa == 0) {
    return;
  }
  if ((MeMode == 0) && ((v3 = MeHealth, v3 < MeWarnHealth || (v3 < 10)))
     ) {
    if (v3 < 10) {
      v7 = 1;
      v1 = (int *)*(long __far *)&AdviceStrs;
      v6 = ((int *)v1)[1];
      v5 = *v1;
    }
    else {
      v7 = 0;
      v5 = (int)((unsigned long)*(long __far *)&AdviceStrs >> 0x10);
      v3 = (int)*(long __far *)&AdviceStrs;
      v6 = *(int *)(v3 + 6);
      v5 = *(int *)(v3 + 4);
    }
  }
  else if (HealthB < BlkWarnHealth) {
    v7 = 0;
    v5 = (int)((unsigned long)*(long __far *)&AdviceStrs >> 0x10);
    v3 = (int)*(long __far *)&AdviceStrs;
    v6 = *(int *)(v3 + 10);
    v5 = *(int *)(v3 + 8);
  }
  else {
    v3 = TilesDugB;
    if (BpopT <= v3) {
      SetDefaultWindPrompt(0,v3);
      return;
    }
    if (((MeMode == 0) && (MeNestStarted == 0)) && (v3 == 0)) {
      v5 = (int)((unsigned long)*(long __far *)&AdviceStrs >> 0x10);
      v3 = (int)*(long __far *)&AdviceStrs;
      v6 = *(int *)(v3 + 0xe);
      v5 = *(int *)(v3 + 0xc);
      v7 = 0;
    }
    else {
      v7 = 0;
      v5 = (int)((unsigned long)*(long __far *)&AdviceStrs >> 0x10);
      v3 = (int)*(long __far *)&AdviceStrs;
      v6 = *(int *)(v3 + 0x12);
      v5 = *(int *)(v3 + 0x10);
    }
  }
  EditMessage(v5,v6,0x78,0,v7);
  return;
}

