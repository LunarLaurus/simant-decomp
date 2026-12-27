// 6:0474 MATCH flags=/AM /G2 /Ox /Gs size=100
extern int __far AlwaysHealthy;
extern int HealthB, HealthR;
extern int __far CurGameType;
extern int __far NextFeed;
extern int __far FoodA;
extern void __far AddFood(int amount, int where);
extern int __far SRand1(int range);

void __near FeedAnts(void)
{
    if (!AlwaysHealthy) {
        if (--HealthB < 0)
            HealthB = 0;
    }
    if (--HealthR < 0)
        HealthR = 0;
    if (CurGameType != 3 && FoodA < NextFeed) {
        AddFood(150, 1);
        NextFeed = SRand1(50) + 1;
    }
}
