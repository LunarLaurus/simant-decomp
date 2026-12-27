// 5:3e46 MATCH flags=/AM /G2 /Ox /Gs size=66
// Stamps a 5 by 4 pattern into the yard map. Parameter, local and table names are guesses. The table is
// initialised game data: it is declared here without its contents.
extern unsigned char MapA[][64];
static unsigned char PlugH[5][4];

void __far MakePlugH(int x, int y)
{
    int i, j;

    for (i = 0; i < 4; i++)
        for (j = 0; j < 5; j++)
            MapA[x + i][y + j] = PlugH[j][i];
}
