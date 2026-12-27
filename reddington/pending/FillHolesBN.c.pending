// 6:91de MATCH flags=/AM /G2 /Ox /Gs size=102
// The local names are guesses.
extern unsigned char __based(__segname("SEG8")) HoleMapB[];
extern unsigned char __far PherMapBN[][32];
extern unsigned char MapA[][64];

void __near FillHolesBN(void)
{
    int x;

    for (x = 0; x < 64; x++) {
        if (HoleMapB[x]) {
            if (MapA[HoleMapB[x]][x] != 0x51)
                PherMapBN[HoleMapB[x] >> 1][x >> 1] = 0xff;
            else
                PherMapBN[HoleMapB[x] >> 1][x >> 1] = 0;
        }
    }
}
