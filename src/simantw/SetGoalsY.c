// 1:7334 MATCH flags=/AM /G2 /Ox /Gs size=105
extern int __far MeGoalPlane;
extern int __far MeGoalX;
extern int __far MeGoalY;
extern int __far MeCrazyCnt;

void __far SetGoalsY(int plane, int x, int y)
{
    if (plane == 0)
        MeGoalPlane = 1;
    else
        MeGoalPlane = plane;
    MeGoalX = x;
    MeGoalY = y;
    MeCrazyCnt = -2;
    if (plane >= 2 && y < 2) {
        if (x <= 0)
            x = 1;
        else if (x >= 63)
            x = 62;
        MeGoalX = x;
    }
}
