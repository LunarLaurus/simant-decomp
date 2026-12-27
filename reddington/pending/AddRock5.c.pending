// 5:44ec MATCH flags=/AM /G2 /Ox /Gs size=191
extern unsigned char MapA[][64];
extern unsigned char __based(__segname("SEG8")) RT5[][5];

/* A five by five rock out of RT5, five rows to a rock, unless it would cover something built up. The local
   names are guesses. */
void __far AddRock5(int x, int y, int rock)
{
    int i;
    int j;
    int tile;
    int first;

    first = rock * 5;
    for (i = 0; i < 5; i++)
        for (j = 0; j < 5; j++)
            if (RT5[first + j][i] && MapA[x + i][y + j] > 0x10)
                return;
    for (i = 0; i < 5; i++)
        for (j = 0; j < 5; j++) {
            tile = RT5[first + j][i];
            if (tile)
                MapA[x + i][y + j] = tile;
        }
}
