// 2:150e MATCH flags=/AM /G2 /Ox /Gs size=81
void __far WindowsMemCpy(char __huge *to, char __huge *from, unsigned long count)
{
    unsigned long i;

    for (i = 0; i < count; i++)
        *to++ = *from++;
}
