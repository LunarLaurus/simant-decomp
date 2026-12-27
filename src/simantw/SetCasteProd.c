// 7:026e MATCH flags=/AM /G2 /Ox /Gs size=183
// Picks the caste the black nest has too few of. Local names are guesses. total is used again for the chosen caste,
// which gives the frame the program has.
extern int CastePopB[];
extern int __far IdealCaste[];
extern int __far CasteTabB[];
extern int __far MakeMe;

void __far SetCasteProd(void)
{
    int have[5];
    int want[5];
    int total = 0;
    int wanted = 0;
    int i;
    int low;

    for (i = 0; i < 4; i++) {
        total += CastePopB[i + 1];
        wanted += IdealCaste[i];
    }
    for (i = 0; i < 4; i++) {
        if (total <= 0)
            have[i] = 0;
        else
            have[i] = (long)CastePopB[i + 1] * 100 / total;
        if (wanted <= 0)
            want[i] = 0;
        else
            want[i] = (long)IdealCaste[i] * 100 / wanted;
    }
    total = low = 0;
    for (i = 0; i < 4; i++) {
        int d = have[i] - want[i];

        if (d < low) {
            low = d;
            total = i;
        }
    }
    MakeMe = CasteTabB[total];
}
