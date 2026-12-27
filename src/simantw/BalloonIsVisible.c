// 3:48a8 MATCH flags=/AM /G2 /Ox /Gs size=72
struct point {
    int x, y;
};

extern int MapPlane, editWidth, editHeight;
extern struct point __far MapPnt;

int __far BalloonIsVisible(int plane, int x, int y)
{
    if (plane == MapPlane && x >= MapPnt.x && x < MapPnt.x + editWidth && y - 3 >= MapPnt.y &&
        y < MapPnt.y + editHeight)
        return 1;
    return 0;
}
