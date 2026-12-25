// 2:a18c MATCH flags=/AM /G2 /Ox /Gs size=19
// It passes its three words on to myBeginSound (2:98b0); the types are guesses.
extern void __far myBeginSound(int a, int b, int c);

void __far myBeginSoundReverse(int a, int b, int c)
{
    myBeginSound(a, b, c);
}
