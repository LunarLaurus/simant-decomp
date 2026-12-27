// 7:56da MATCH flags=/AM /G2 /Ox /Gs size=40
extern unsigned char MapA[][64];
extern int __far IsValidA(int x, int y);

void __far PlacePillTile(int x, int y, int tile)
{
    if (IsValidA(x, y) == 1)
        MapA[x][y] = tile;
}
