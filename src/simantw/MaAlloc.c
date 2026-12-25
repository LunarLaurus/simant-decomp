// 4:81b8 MATCH flags=/AM /G2 /Ox /Gs size=15
// The exe calls calloc (4:028e) with 1 and the size; the near call after push cs is the linker turning a far call
// into the same segment.
extern void __far *calloc(unsigned count, unsigned size);  // GUESS: the far pointer return, as the library has it

void __far * __far MaAlloc(unsigned size)
{
    return calloc(1, size);
}
