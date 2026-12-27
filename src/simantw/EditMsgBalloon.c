// 3:5732 MATCH flags=/AM /G2 /Ox /Gs size=114
struct point {
    int x, y;
};

extern struct point __far MapPnt;
extern int MapPlane, editWidth, editHeight;

static __inline int InEditView(int col, int row, int plane)
{
    return plane == MapPlane && MapPnt.x <= col && MapPnt.x + editWidth > col && MapPnt.y <= row - 3
        && MapPnt.y + editHeight > row;
}

/* As compiled the two strings are only cleared. Their length and the parameter names are read from the code. */
void __far EditMsgBalloon(int x, int y, int plane, int unused, char __far *text)
{
    if (InEditView((x >> 4) + MapPnt.x, (y >> 4) + MapPnt.y, plane) && text) {
        char first[256];
        char second[256];

        first[0] = second[0] = 0;
    }
}
