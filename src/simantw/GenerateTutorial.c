// 7:6262 MATCH flags=/AM /G2 /Ox /Gs size=124
// Sets up the tutorial's yard: ants and the scent markers from four tables. The tables' names are guesses.
extern int __far CurGameType;
extern int MePlane;
extern unsigned char __far YMapPopB[];
extern unsigned char __far YMapPopR[];
extern void __far RandYard(void);
extern void __far AddBlackAnts(int count);
extern void __far AddRedAnts(int count);
extern void __far FullCount(void);
extern void __far SetMapPlane(int plane);

static char columns[30] = {
    0, 1, 2, 5, 7, 2, 2, 7, 8, 6, 3, 7, 7, 10, 11, 6, 8, 10, 11, 9, 10, 11, 9, 10, 11, 9, 10, 10, 10, 11
};
static char rows[30] = {
    0, 0, 0, 0, 0, 1, 2, 2, 2, 3, 4, 4, 5, 5, 5, 6, 6, 6, 6, 7, 7, 7, 8, 8, 8, 9, 9, 10, 11, 11
};
static char black[30] = {
    2, 4, 6, 5, 7, 4, 2, 2, 3, 6, 1, 7, 4, 5, 3, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 0
};
static char red[30] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 6, 3, 4, 6, 5, 6, 3, 0, 4, 3, 2, 5
};

void __far GenerateTutorial(void)
{
    int i, at;

    CurGameType = 1;
    RandYard();
    AddBlackAnts(32);
    AddRedAnts(32);
    FullCount();
    CurGameType = 2;
    SetMapPlane(MePlane);
    for (i = 0; i < 30; i++) {
        at = columns[i] * 16 + rows[i];
        YMapPopB[at] = black[i] << 5;
        YMapPopR[at] = red[i] << 5;
    }
}
