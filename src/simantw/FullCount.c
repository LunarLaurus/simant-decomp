// 5:07b4 MATCH flags=/AM /G2 /Ox /Gs size=11
extern void __far CountAnts(void);
extern void __far Feedback(void);

void __far FullCount(void)
{
    CountAnts();
    Feedback();
}
