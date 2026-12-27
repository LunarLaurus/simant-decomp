// 4:827c MATCH flags=/AM /G2 /Ox /Gs size=57
/* The pointers are stepped as longs, with a carry into the segment; writing it with a cast is a guess. */
void __far MaMemCpy(char __far *to, char __far *from, long count)
{
    while (count) {
        *to = *from;
        ++*(long *)&to;
        ++*(long *)&from;
        count--;
    }
}
