// 6:6b38 MATCH flags=/AM /G2 /Ox /Gs size=126
extern int __far FoodR;
extern int __far EatCountR;
extern int CastePopR[];
extern int RpopT;
extern int HealthR;
extern unsigned char MapR[][64];
extern int __far SRand8(void);

/* EatFoodR where the cell holds food. */
void __far TryEatFoodR(int x, int y)
{
    int tile = MapR[x][y];

    if (tile >= 0x10 && tile <= 0x13) {
        if (tile == 0x10)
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
}
