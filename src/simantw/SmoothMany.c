// 3:889c MATCH flags=/AM /G2 /Ox /Gs size=87
extern void __far SmoothACell(int x, int y);

void __far SmoothMany(int x, int y)
{
    SmoothACell(x, y);
    SmoothACell(x, y - 1);
    SmoothACell(x + 1, y);
    SmoothACell(x, y + 1);
    SmoothACell(x - 1, y);
    SmoothACell(x, y);
}
