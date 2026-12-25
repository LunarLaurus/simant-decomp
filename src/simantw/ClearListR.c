// 5:30f4 MATCH flags=/AM /G2 /Ox /Gs size=12
// ListIndexR is a word in segment 9 (SIMANTW.SYM); its type is a guess.
extern int __far ListIndexR;

void __far ClearListR(void)
{
    ListIndexR = 0;
}
