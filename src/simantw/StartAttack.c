// 7:050e MATCH flags=/AM /G2 /Ox /Gs size=66
extern int __far SRand1(int range);
extern void __far myBeginSong(int song, int b);
extern void __far EditMessage(char __far *text, int a, int b, int c);
extern int __far JustToBeMean;
extern char __far * __far * __far AdviceStrs;

void __far StartAttack(void)
{
    JustToBeMean = SRand1(100) + 30;
    myBeginSong(0x2b0a, 0x3f);
    EditMessage(AdviceStrs[5], 0x78, 0, 0);
}
