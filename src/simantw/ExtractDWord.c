// 2:83a4 MATCH flags=/AM /G2 /Ox /Gs size=81
extern long __far FlipLong(long value);

void __far ExtractDWord(long __far * __far *address, long __far *value)
{
    *value = **address;
    *value = FlipLong(*value);
    {
        long next = *(long __far *)address + 4;
        *(long __far *)address = next;
    }
}
