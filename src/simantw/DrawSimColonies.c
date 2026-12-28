// 3:bea4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawSimColonies" is 250 bytes, declared 247
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=46 size=3 slots=13 regs_local=9 regs_eval=1 bytes=199 (patch 0005)
extern int __far mapTileRect;
extern unsigned char patchRgn2[];
extern int __far ConvColor();
extern void __far TrapFill();
extern void __far myServiceSong();

void DrawSimColonies(int param_1)
{
    int v0;
    char cVar1;
    int iVar3;
    int iVar5;
    int local_26[9];
    int local_12;
    int local_10;
    unsigned local_e;
    int local_c;
    int local_a;
    int local_4;

    if (param_1 == 2) {
        local_12 = 0;
        iVar5 = 0;
        do {
            local_a = 0;
            local_10 = 0;
            local_c = iVar5;
            do {
                cVar1 = *(char *)(local_12 + local_10 + 0x164);
                local_e = *(char *)(local_12 + (unsigned char)local_10 + 0xa4) == '\0' ? cVar1 != '\0' ? 2 : 3 : (unsigned)(cVar1 != '\0');
                v0 = mapTileRect + local_c;
                iVar3 = *(int *)0x8112 + local_a;
                local_4 = 0;
                iVar5 = 0;
                do {
                    *(int *)((int)local_26 + iVar5) = *(int *)((unsigned char *)patchRgn2 + iVar5) + v0;
                    *(int *)((int)local_26 + iVar5 + 2) = *(int *)(iVar5 + 0x18a6) + iVar3;
                    iVar5 = iVar5 + 4;
                } while (iVar5 < 0x10);
                ConvColor(*(int *)((iVar5 = local_e * 2) + 0x1982), ConvColor(*(int *)(iVar5 + 0x198a)));
                TrapFill(local_26);
                local_c = local_c + -10;
                local_10 = local_10 + 1;
                local_a = local_a + 10;
            } while (local_a < 0xa0);
            myServiceSong();
            local_12 = local_12 + 0x10;
            iVar5 = iVar5 + 0x1c;
        } while (iVar5 < 0x150);
    }
}
