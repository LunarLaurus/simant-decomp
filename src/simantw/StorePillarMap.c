// 7:5304 MATCH flags=/AM /G2 /Ox /Gs size=110
extern int __far IsValidA(int x, int y);
extern unsigned char __far PillDir;
extern int __far PillarMap[];
extern unsigned char MapA[][64];

void __far StorePillarMap(int x, int y)
{
    if (IsValidA(x, y) == 1) {
        if (PillDir & 1)
            PillarMap[x % 6] = MapA[x][y];
        else
            PillarMap[y % 6] = MapA[x][y];
    }
}
