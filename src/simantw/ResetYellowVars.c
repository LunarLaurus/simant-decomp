// 1:72ba OPEN flags=/AM /G2 /Ox /Gs
// OPEN: first difference at byte 5: x and y swap between bx and cx. 122 bytes both. Tried chained and separate stores, K&R, an inline.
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
