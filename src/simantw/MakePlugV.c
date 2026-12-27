// 5:3d02 MATCH flags=/AM /G2 /Ox /Gs size=66
// Stamps a 4 by 5 pattern into the yard map. Parameter, local and table names are guesses. The table is
// initialised game data: it is declared here without its contents.
extern unsigned char MapA[][64];
static unsigned char PlugV[4][5];

void __far MakePlugV(int x, int y)
{
    int i, j;

    for (i = 0; i < 5; i++)
        for (j = 0; j < 4; j++)
            MapA[x + i][y + j] = PlugV[j][i];
}
