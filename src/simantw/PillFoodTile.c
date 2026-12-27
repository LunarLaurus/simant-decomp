// 7:5a02 MATCH flags=/AM /G2 /Ox /Gs size=110
extern int __far IsValidA(int x, int y);
extern unsigned char __far PillDir;
extern int __far PillarMap[];
extern unsigned char MapA[][64];

/* ReplacePillarMap again, inline. */
static __inline void Replace(int x, int y)
{
    if (IsValidA(x, y) == 1) {
        if (PillDir & 1)
            MapA[x][y] = PillarMap[x % 6];
        else
            MapA[x][y] = PillarMap[y % 6];
    }
}

void __far PillFoodTile(int x, int y)
{
    if (IsValidA(x, y) == 1) {
        Replace(x, y);
        if (MapA[x][y] < 0x18)
            MapA[x][y] = 0x4b;
    }
}
