// 6:9940 OPEN flags=/AM /G2 /Ox /Gs
// Chooses what the red colony does next. Local names are guesses; the meaning of the caste counts too.
extern int MePlane, MeLocX;
extern int CastePopR[];
extern int __far ModePopB[];
extern int __far RedTask;
extern int __far RedDestX;
extern int __far RedDestY;
extern int __far LastFoodDrop[];
extern void __far UnRecruitRed(void);
extern void __far RecruitRed(int count);
extern int __far SRand1(int range);

void __far GetNewRedTask(void)
{
    int n;

    UnRecruitRed();
    if (MePlane == 1 && SRand1(0x20) + 0x40 < MeLocX && SRand1(10) < ModePopB[5]) {
        RedTask = 2;
        RecruitRed(ModePopB[5]);
        return;
    }
    RedDestX = LastFoodDrop[0];
    RedDestY = LastFoodDrop[1];
    if (RedDestX > 30)
        RedDestX -= 5;
    else if (RedDestY < 20)
        RedDestY += 5;
    else if (RedDestY > 40)
        RedDestY -= 5;
    n = CastePopR[1] + CastePopR[2];
    if (n < 20)
        RecruitRed(n >> 2);
    else
        RecruitRed(n >> 3);
    RedTask = 1;
}
