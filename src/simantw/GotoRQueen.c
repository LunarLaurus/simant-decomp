// 1:ab84 MATCH flags=/AM /G2 /Ox /Gs size=12
extern void __far GotoQueen(int colony);

void __far GotoRQueen(void)
{
    GotoQueen(0xe0);
}
