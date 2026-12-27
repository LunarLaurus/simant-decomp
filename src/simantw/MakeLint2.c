// 5:3578 MATCH flags=/AM /G2 /Ox /Gs size=105
extern unsigned char MapA[][64];
extern int __far SRand1(int range);

void __far MakeLint2(int left, int right, int top, int bottom)
{
    int x, y;

    for (x = left; x <= right; x++)
        for (y = top; y <= bottom; y++)
            if (SRand1(200) == 0)
                MapA[x][y] = SRand1(2) + 0x3e;
}
