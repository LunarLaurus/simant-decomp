// 6:9940 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 208 (6:9a10): _RedTask is at 9:9d74, the program has offset 7406
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=70 size=0 slots=8 regs_local=2 regs_eval=0 bytes=156 (patch 0005)
extern int __far LastFoodDrop;
extern int MeLocX;
extern int MePlane;
extern int __far RedDestX;
extern int __far RedDestY;
extern int __far RedTask;
static int __far g_1038_836c;
static int g_1048_aca2;
static int g_1048_aca4;
extern void __far RecruitRed(int count);
extern int __far SRand1(int range);
extern int UnRecruitRed(void);

void __far GetNewRedTask(void)

{
  int v1;
  
  UnRecruitRed();
  if (MePlane == 1) {
    v1 = SRand1(0x20);
    if (v1 + 0x40 < MeLocX) {
      v1 = SRand1(10);
      if (v1 < *(int *)0x9e7a) {
        *(int __far *)&RedTask = 2;
        RecruitRed(*(int *)0x9e7a);
        return;
      }
    }
  }
  RedDestY = g_1038_836c;
  RedDestX = LastFoodDrop;
  if (LastFoodDrop < 0x1f) {
    if (g_1038_836c < 0x14) {
      RedDestY = g_1038_836c + 5;
    }
    else if (0x28 < g_1038_836c) {
      RedDestY = g_1038_836c + -5;
    }
  }
  else {
    RedDestX = LastFoodDrop + -5;
  }
  v1 = *(int *)&g_1048_aca2 + *(int *)&g_1048_aca4;
  if (v1 < 0x14) {
    v1 = v1 >> 2;
  }
  else {
    v1 = v1 >> 3;
  }
  RecruitRed(v1);
  *(int __far *)&RedTask = 1;
  return;
}

