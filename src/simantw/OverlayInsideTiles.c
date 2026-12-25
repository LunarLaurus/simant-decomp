// 7:78be MATCH flags=/AM /G2 /Ox /Gs size=12
// Barrier is a word in segment 9 (SIMANTW.SYM); its type is a guess.
extern int __far Barrier;

void __far OverlayInsideTiles(void)
{
    Barrier = 0x90;
}
