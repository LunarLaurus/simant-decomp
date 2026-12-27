// 4:52ee OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 92 bytes against 96: the program counts the long down in di:cx with strength reduced offsets, this counts in memory.
/* Swaps the two bytes of each word. */
void __far FlipWords(char __far *data, long length)
{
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
        } while (--n);
    }
}
