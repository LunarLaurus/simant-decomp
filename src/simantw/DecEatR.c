// 6:6c6a MATCH flags=/AM /G2 /Ox /Gs size=34
extern int __far EatCountR;
extern int RpopT;
extern int HealthR;

void __far DecEatR(void)
{
    if (--EatCountR < 0) {
        EatCountR = RpopT >> 5;
        if (HealthR > 0)
            HealthR--;
    }
}
