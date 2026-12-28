// 4:52ee OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_FlipWords" is 86 bytes, declared 96
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=25 size=10 slots=15 regs_local=2 regs_eval=0 bytes=78 (patch 0005)
int FlipWords(char __far *data, long length)
{
    int v0;
    long n;
    int i = i;
    char c;

    if (length > 0) {
        n = (unsigned long)(length + 1) >> 1;
        do {
            c = data[i];
            data[i] = data[i + 1];
            data[i + 1] = c;
            i += 2;
        } while (v0 = --n);
    }
    return 1;
}
