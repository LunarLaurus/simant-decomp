// 6:9380 MATCH flags=/AM /G2 /Ox /Gs size=187
// Spreads the alarm scent over the yard. Local names are guesses.
extern unsigned char __based(__segname("SEG8")) PherMapA[][32];
extern unsigned char __based(__segname("SEG8")) TemDensity[][32];

void __near SmoothAlarm(void)
{
    int x;
    int y;
    int sum;
    int v;

    for (x = 0; x < 64; x++)
        for (y = 0; y < 32; y++)
            TemDensity[x][y] = PherMapA[x][y];
    for (x = 0; x < 64; x++) {
        for (y = 0; y < 32; y++) {
            sum = 0;
            if (x > 0)
                sum = TemDensity[x - 1][y];
            if (y > 0)
                sum += TemDensity[x][y - 1];
            if (x < 63)
                sum += TemDensity[x + 1][y];
            if (y < 31)
                sum += TemDensity[x][y + 1];
            v = (TemDensity[x][y] + (sum >> 2)) >> 1;
            if (v > 8)
                PherMapA[x][y] = v;
            else
                PherMapA[x][y] = 0;
        }
    }
}
