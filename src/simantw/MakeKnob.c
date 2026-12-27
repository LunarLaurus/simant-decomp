// 5:3e88 MATCH flags=/AM /G2 /Ox /Gs size=66
// Stamps a 5 by 5 pattern into the yard map. Parameter, local and table names are guesses. The table is
// initialised game data: it is declared here without its contents.
extern unsigned char MapA[][64];
static unsigned char Knob[5][5];

void __far MakeKnob(int x, int y)
{
    int i, j;

    for (i = 0; i < 5; i++)
        for (j = 0; j < 5; j++)
            MapA[x + i][y + j] = Knob[j][i];
}
