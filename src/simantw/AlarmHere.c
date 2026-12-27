// 6:943c MATCH flags=/AM /G2 /Ox /Gs size=65
extern unsigned char __far PherMapA[64][32];

void __near AlarmHere(int x, int y, int amount)
{
    int v;

    x >>= 1;
    y >>= 1;
    v = PherMapA[x][y] + amount;
    if (v > 200)
        v = 200;
    PherMapA[x][y] = v;
}
