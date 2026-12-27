// 7:5372 MATCH flags=/AM /G2 /Ox /Gs size=104
extern int __far IsValidA(int x, int y);
extern unsigned char __far PillDir;
extern unsigned char __far PillarMap[];
extern unsigned char MapA[][64];

void __far ReplacePillarMap(int x, int y)
{
    if (IsValidA(x, y) == 1) {
        if (PillDir & 1)
            MapA[x][y] = PillarMap[(x % 6) * 2];
        else
            MapA[x][y] = PillarMap[(y % 6) * 2];
    }
}
