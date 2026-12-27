// 1:846e MATCH flags=/AM /G2 /Ox /Gs size=93
extern char __far Dx8[8];
extern char __far Dy8[8];
extern int MeType;
extern int MePlane;
extern int __far GetDir(int x1, int y1, int x2, int y2);
extern void __far MoveMyLife(int plane, int x, int y, int type, int dir);
extern void __far DoEditUpdateDraw(void);
extern void __far EatMyFood(int amount);

void __far DoTroph(int x, int y, int dir)
{
    int nx = x + Dx8[dir];
    int ny = y + Dy8[dir];

    MoveMyLife(MePlane, nx, ny, MeType, GetDir(nx, ny, x, y) - 1);
    DoEditUpdateDraw();
    EatMyFood(1);
}
