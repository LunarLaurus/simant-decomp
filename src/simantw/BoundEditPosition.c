// 3:15b4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 108 bytes, the program 107: it keeps editWidth/editHeight in bx inside each clamp. Tried globals, block locals, inline helpers.
struct point {
    int x, y;
};

extern int MapPlane, editWidth, editHeight;
extern struct point __far MapPnt;

void __far BoundEditPosition(void)
{
    int width;

    switch (MapPlane) {
    case 0:
    case 1:
        width = 128;
        break;
    default:
        width = 64;
        break;
    }
    if (MapPnt.x < 0)
        MapPnt.x = 0;
    else {
        int w = editWidth;

        if (MapPnt.x + w > width)
            MapPnt.x = width - w;
    }
    if (MapPnt.y < 0)
        MapPnt.y = 0;
    else {
        int h = editHeight;

        if (MapPnt.y + h > 64)
            MapPnt.y = 64 - h;
    }
}
