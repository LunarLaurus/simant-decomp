// 6:48f8 OPEN flags=/AM /G2 /Ox /Gs size=50
// OPEN: the code is identical to the exe's (--show prints no difference), but the gate refuses the store of EatCountB
// at byte 19: "_EatCountB is in segment 9, but this access goes through DS, which holds DGROUP (segment 10)". DS was
// loaded with the segment of EatCountB at the start; the gate seems not to follow it past the ss-prefixed read of
// BpopT. A gate gap, to be reported. EatCountB, BpopT, HealthB and AlwaysHealthy are named by SIMANTW.SYM; their
// types are guesses.
extern int __far EatCountB;
extern int BpopT;
extern int HealthB;
extern int __far AlwaysHealthy;

void __far DecEatB(void)
{
    if (--EatCountB < 0) {
        EatCountB = BpopT >> 5;
        if (HealthB > 0 && AlwaysHealthy == 0)
            HealthB--;
    }
}
