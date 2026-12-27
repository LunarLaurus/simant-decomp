// 5:3f0c MATCH flags=/AM /G2 /Ox /Gs size=71
// Stamps a 3 by 3 pattern into the yard map. Parameter, local and table names are guesses. The table is
// initialised game data: it is declared here without its contents.
extern unsigned char MapA[][64];
static unsigned char Clip[3][3];

void __far MakeClip(int x, int y)
{
    int i, j;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            if (Clip[j][i])
                MapA[x + i][y + j] = Clip[j][i];
}
