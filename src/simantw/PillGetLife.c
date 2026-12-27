// 7:5702 MATCH flags=/AM /G2 /Ox /Gs size=40
extern unsigned char LifeA[][64];
extern int __far IsValidA(int x, int y);

int __far PillGetLife(int x, int y)
{
    if (IsValidA(x, y))
        return LifeA[x][y];
    /* Nothing is returned here: the program leaves IsValidA's zero in ax. */
}
