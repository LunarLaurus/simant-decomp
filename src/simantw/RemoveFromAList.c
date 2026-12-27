// 5:2b42 MATCH flags=/AM /G2 /Ox /Gs size=255
/* Takes one ant out of list A and closes the gap in its five arrays. */
extern unsigned char __based(__segname("SEG8")) AlistX[];
extern unsigned char __based(__segname("SEG8")) AlistY[];
extern unsigned char __based(__segname("SEG8")) AlistM[];
extern unsigned char __based(__segname("SEG8")) AlistT[];
extern unsigned char __based(__segname("SEG8")) AlistS[];
extern unsigned char LifeA[][64];
extern int __far ListIndexA;
extern void __far __cdecl BlockMove(void __far *from, void __far *to, long size);

void __far RemoveFromAList(int i)
{
    long rest;
    int next;

    LifeA[AlistX[i] & 0xff][AlistY[i]] = 0;
    if (ListIndexA > 0)
        ListIndexA--;
    rest = ListIndexA - i;
    next = i + 1;
    BlockMove(&AlistX[next], &AlistX[i], rest);
    BlockMove(&AlistY[next], &AlistY[i], rest);
    BlockMove(&AlistM[next], &AlistM[i], rest);
    BlockMove(&AlistT[next], &AlistT[i], rest);
    BlockMove(&AlistS[next], &AlistS[i], rest);
}
