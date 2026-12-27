// 1:72ba MATCH flags=/AM /G2 /Oxaz /Gs size=122
extern int MePlane, MeLocX, MeLocY;
extern int __far MeGoalPlane;
extern int __far MeGoalX;
extern int __far MeGoalY;
extern int __far MeLastX;
extern int __far MeLastY;
extern int __far MeCmd;
extern int __far MeMoveMe;
extern int __far MeDis;
extern int __far MePrevDis;
extern int __far MeSteps;
extern int __far MeCrazyCnt;

void __far ResetYellowVars(int plane, int x, int y)
{
    MeGoalPlane = MePlane = plane;
    MeGoalX = MeLastX = MeLocX = x;
    MeGoalY = MeLastY = MeLocY = y;
    MeCmd = 0;
    MeMoveMe = 0;
    MeDis = 0;
    MePrevDis = 0;
    MeSteps = 0;
    MeCrazyCnt = -2;
}
