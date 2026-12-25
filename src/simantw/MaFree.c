// 4:81c8 MATCH flags=/AM /G2 /Ox /Gs size=16
// It passes a far pointer (two words) to free (4:0282, which jumps to __ffree).
extern void free(void __far *p);  // GUESS: the library takes a far pointer here

void __far MaFree(void __far *p)
{
    free(p);
}
