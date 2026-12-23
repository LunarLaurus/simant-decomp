// 5:0b76 MATCH flags=/AM /G2 /Ox /Gs size=20
extern void __far PlaceDrop(int drop);

void __far InitWater(void)
{
    int i;

    for (i = 0; i < 100; i++)
        PlaceDrop(i);
}
