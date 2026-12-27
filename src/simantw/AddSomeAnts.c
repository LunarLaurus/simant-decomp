// 1:9d04 MATCH flags=/AM /G2 /Ox /Gs size=90
extern int __far ListIndexA;
extern int __far CommandKey;
extern void __far AddBlackAnts(int count);
extern void __far AddRedAnts(int count);
extern void __far FullCount(void);

/* With the command key, fill the list up; without it, add 32. */
void __far AddSomeAnts(int color)
{
    int used = ListIndexA;

    if (used < 1000) {
        if (CommandKey == 1) {
            if (color == 1)
                AddBlackAnts(1000 - used);
            else
                AddRedAnts(1000 - used);
        } else {
            if (color == 1)
                AddBlackAnts(32);
            else
                AddRedAnts(32);
        }
    }
    FullCount();
}
