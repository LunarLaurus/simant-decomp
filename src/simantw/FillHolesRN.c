// 6:9244 MATCH flags=/AM /G2 /Ox /Gs size=102
// The local names are guesses.
extern unsigned char __based(__segname("SEG8")) HoleMapR[];
extern unsigned char __far PherMapRN[][32];
extern unsigned char MapA[][64];

void __near FillHolesRN(void)
{
    int x;

    for (x = 0; x < 64; x++) {
        if (HoleMapR[x]) {
            if (MapA[HoleMapR[x]][x] != 0x51)
                PherMapRN[HoleMapR[x] >> 1][x >> 1] = 0xff;
            else
                PherMapRN[HoleMapR[x] >> 1][x >> 1] = 0;
        }
    }
}
