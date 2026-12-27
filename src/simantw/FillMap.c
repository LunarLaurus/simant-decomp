// 5:3f54 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: 86 bytes against 85: the same loops and rep stosb, with other registers (right in bx, the program di).
extern unsigned char MapA[][64];

void __far FillMap(int left, int right, int top, int bottom, int tile)
{
    int x, y;

    for (x = left; x <= right; x++)
        for (y = top; y <= bottom; y++)
            MapA[x][y] = tile;
}
