// 2:8518 MATCH flags=/AM /G2 /Ox /Gs size=118
extern long __far FlipLong(long value);
extern void __far * __far __cdecl _fmemcpy(void __far *to, const void __far *from, unsigned count);

/* Reads three bytes, high byte first, and moves on past them. */
void __far Extract24BitVal(long __far *address, long __far *value, long __far *left)
{
    *value = 0;
    _fmemcpy((void __far *)((long)value + 1), (void __far *)*address, 3);
    *value = FlipLong(*value);
    {
        long next = *address + 3;

        *address = next;
    }
    *left -= 3;
}
