// 1:c9de MATCH flags=/AM /G2 /Ox /Gs size=156
extern unsigned __far casteLevels[];

void __far cvtLevels2IdealCaste(unsigned __far *ideal)
{
    ideal[0] = ((unsigned long)casteLevels[1] * 100 + 0x3fff) / 0xffffUL;
    ideal[1] = ((unsigned long)casteLevels[2] * 100 + 0x3fff) / 0xffffUL;
    ideal[2] = ((unsigned long)casteLevels[0] * 50 + 0x3fff) / 0xffffUL;
    ideal[3] = ((unsigned long)casteLevels[0] * 50 + 0x3fff) / 0xffffUL;
}
