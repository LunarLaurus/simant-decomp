// 6:4844 MATCH flags=/AM /G2 /Ox /Gs size=112
extern int __far FoodB;
extern int __far EatCountB;
extern int CastePopB[];
extern int BpopT;
extern int HealthB;
extern unsigned char MapB[][64];
extern int __far SRand8(void);

void __far EatFoodB(int x, int y)
{
    if (MapB[x][y] == 0x10)
        MapB[x][y] = SRand8();
    else
        MapB[x][y]--;
    if (FoodB > 0)
        FoodB--;
    if ((BpopT + CastePopB[2]) >> 4 < (EatCountB += 5)) {
        EatCountB = 0;
        if (HealthB < 100)
            HealthB++;
    }
}
