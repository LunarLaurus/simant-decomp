// 7:0326 MATCH flags=/AM /G2 /Ox /Gs size=156
extern int __far ModePopB[];
extern unsigned __far modeLevels[];
extern int __far ModeTabB[];
extern int __far ModeMe;

void __far SetModeProd(void)
{
    int want[6];
    int diff[6];
    int total = 0;
    int i, best, mode;

    for (i = 0; i < 3; i++)
        total += ModePopB[i];
    for (i = 0; i < 3; i++)
        want[i] = (long)modeLevels[i] * total / 0xffffUL;
    for (i = 0; i < 3; i++)
        diff[i] = want[i] - ModePopB[i];
    best = 0;
    mode = 0;
    for (i = 0; i < 3; i++) {
        if (diff[i] > best) {
            best = diff[i];
            mode = i;
        }
    }
    ModeMe = ModeTabB[mode];
}
