// 5:3eca MATCH flags=/AM /G2 /Ox /Gs size=66
// Stamps a 3 by 3 pattern into the yard map. Parameter, local and table names are guesses. The table is
// initialised game data: it is declared here without its contents.
extern unsigned char MapA[][64];
static unsigned char Penny[3][3];

void __far MakePenny(int x, int y)
{
    int i, j;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            MapA[x + i][y + j] = Penny[j][i];
}
