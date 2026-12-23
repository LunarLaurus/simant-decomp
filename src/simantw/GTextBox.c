// 2:0bbc MATCH flags=/AM /G2 /Ox /Gs size=35
extern void __far GBoxFill(int x1, int y1, int x2, int y2, int color);

void __far GTextBox(int col, int row, int col2, int row2, int color)
{
    GBoxFill(col << 3, row, col2 << 3, row2 + 1, color);
}
