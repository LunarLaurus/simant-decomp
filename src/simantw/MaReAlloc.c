// 4:81d8 MATCH flags=/AM /G2 /Ox /Gs size=19
// It passes a far pointer and a size to realloc (4:0288).
extern void __far *realloc(void __far *p, unsigned size);  // GUESS: the far pointer, as in MaFree

void __far * __far MaReAlloc(void __far *p, unsigned size)
{
    return realloc(p, size);
}
