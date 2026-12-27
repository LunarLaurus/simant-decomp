// 5:8c70 MATCH flags=/AM /G2 /Ox /Gs size=105
extern int __far NeverHungry;
extern int __far MeHealthCntDwn;
extern int __far MeWarnHealth;
extern int MeHealth;
extern int __far MeWantFood;

void __far SetMyHealth(int health)
{
    int h = !NeverHungry ? health : 100;

    if (h > 0)
        MeHealthCntDwn = 0;
    if (h > 100)
        h = 100;
    else if (h < 0)
        h = 0;
    if (MeWarnHealth < h && h >= 10) {
        MeHealth = h;
        MeWantFood = 0;
    } else {
        MeHealth = h;
        MeWantFood = 1;
    }
}
