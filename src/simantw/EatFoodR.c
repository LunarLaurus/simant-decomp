// 6:6bb6 MATCH flags=/AM /G2 /Ox /Gs size=112
extern int __far FoodR;
extern int __far EatCountR;
extern int CastePopR[];
extern int RpopT;
extern int HealthR;
extern unsigned char MapR[][64];
extern int __far SRand8(void);

void __far EatFoodR(int x, int y)
{
    if (MapR[x][y] == 0x10)
        MapR[x][y] = SRand8();
    else
        MapR[x][y]--;
    if (FoodR > 0)
        FoodR--;
    if ((RpopT + CastePopR[2]) >> 4 < (EatCountR += 5)) {
        EatCountR = 0;
        if (HealthR < 100)
            HealthR++;
    }
}
