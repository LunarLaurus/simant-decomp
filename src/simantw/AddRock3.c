// 5:45ac MATCH flags=/AM /G2 /Ox /Gs size=188
extern unsigned char MapA[][64];
extern unsigned char __based(__segname("SEG8")) RT3[][3];

/* A three by three rock out of RT3, three rows to a rock, unless it would cover something built up. The local
   names are guesses. */
void __far AddRock3(int x, int y, int rock)
{
    int i;
    int j;
    int tile;
    int first;

    first = rock * 3;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            if (RT3[first + j][i] && MapA[x + i][y + j] > 0x10)
                return;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            tile = RT3[first + j][i];
            if (tile)
                MapA[x + i][y + j] = tile;
        }
}
