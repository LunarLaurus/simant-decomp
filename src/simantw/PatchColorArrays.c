// 1:3f0c MATCH flags=/AM /G2 /Ox /Ow /Gs size=206
// Renumbers the colors of the color tables for a display with another palette order.
extern unsigned char CTab[], HTab[], LTab[], CTabB[], CTabR[], PherColorTab[];

void __far PatchColorArrays(void)
{
    unsigned char colors[16] = { 15, 11, 2, 9, 14, 5, 4, 12, 2, 10, 7, 3, 6, 8, 7, 0 };
    int i;

    for (i = 0; i < 0x90; i++)
        CTab[i] = colors[CTab[i]];
    for (i = 0; i < 0xd0; i++)
        HTab[i] = colors[HTab[i]];
    for (i = 0; i < 0x20; i++)
        LTab[i] = colors[LTab[i]];
    for (i = 0; i < 0x18; i++) {
        CTabB[i] = colors[CTabB[i]];
        CTabR[i] = colors[CTabR[i]];
    }
    for (i = 0; i < 0x10; i++)
        PherColorTab[i] = colors[PherColorTab[i]];
}
