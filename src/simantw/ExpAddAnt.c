// 3:79fc MATCH flags=/AM /G2 /Ox /Gs size=266
/* The experiment tool drops an ant on the square, on the plane the map shows. */
extern char __far ExpSubStates[];
extern int MapPlane;
extern unsigned char MapB[][64], MapR[][64];
extern int __far SRand1(int range);
extern int __far IsClearTile(int plane, int x, int y);
extern void __far AddAntToAList(int x, int y, int type, int mode, int s);
extern void __far AddAntToBList(int x, int y, int type, int mode, int s);
extern void __far AddAntToRList(int x, int y, int type, int mode, int s);
extern void __far DigTileB(int x, int y);
extern void __far DigTileR(int x, int y);
extern void __far myBeginSound(int sound, int a, int volume);

void __far ExpAddAnt(int x, int y)
{
    int type;

    type = SRand1(8) + 16;
    if (ExpSubStates[3] == 1)
        type += 0x80;
    switch (MapPlane) {
    case 0:
    case 1:
        if (!IsClearTile(1, x, y))
            return;
        AddAntToAList(x, y, type, 2, 0);
        break;
    case 2:
        if (!y)
            return;
        if (MapB[x][y] >= 0x1c)
            DigTileB(x, y);
        if (type > 0x80)
            AddAntToBList(x, y, type, 7, 0);
        else
            AddAntToBList(x, y, type, 2, 0);
        break;
    case 3:
        if (!y)
            return;
        if (MapR[x][y] >= 0x1c)
            DigTileR(x, y);
        if (type > 0x80)
            AddAntToRList(x, y, type, 2, 0);
        else
            AddAntToRList(x, y, type, 7, 0);
        break;
    }
    myBeginSound(0x1c, 0, 0x7e);
}
