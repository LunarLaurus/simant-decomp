// 5:30e8 MATCH flags=/AM /G2 /Ox /Gs size=12
// ListIndexB is a word in segment 9 (SIMANTW.SYM); its type is a guess. The compiler reads the segment from a word
// of DGROUP, as the exe does, for an extern __far.
extern int __far ListIndexB;

void __far ClearListB(void)
{
    ListIndexB = 0;
}
