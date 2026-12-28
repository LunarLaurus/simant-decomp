// 4:52ee OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_FlipWords" is 82 bytes, declared 96
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=25 size=14 slots=8 regs_local=3 regs_eval=0 bytes=76 (patch 0005)
int FlipWords(char __far *data, long length)
{
    int v0;
    long n;
    int i = 0;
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
