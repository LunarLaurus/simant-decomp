// 3:d226 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 446 (3:d3e4): _multiplier is in segment 9, but this access goes through DS, which holds a value the gate cannot follow
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=65 size=0 slots=31 regs_local=43 regs_eval=5 bytes=332 (patch 0005)
extern int __far BoyDir;
extern int BoyHere;
extern int __far FootHere;
extern int __far FootX;
extern int __far FootY;
extern int __far MowX;
extern int __far MowY;
extern int __far lastMapMapBuf;
extern int mapBuf;
extern int __far mapTileRect;
extern int __far mapXsize;
extern int __far mapYsize;
extern int __far multiplier;
extern int newMapForce;
static int DAT_1048_bca8;
extern void __far DrawBitMapToBuffer();
extern int __far mem_Lock();
extern void __far mem_Unlock();

void DrawMapFoot(void)
{
    int v4;
    unsigned short v3;
    long v2;
    int v0;
    long v1;
    unsigned int iVar1;
    int in_DX;
    int local_4;
    int *puVar4;
    char *pcVar5;
    int local_c;
    int local_18;
    int local_14;
    int local_12;
    int iVar3;
    int local_a;
    int local_8;

    pcVar5 = (char *)".\n";
    local_8 = mem_Lock(mapBuf);
    if (FootHere != 0) {
        iVar1 = FootX;
        v0 = FootY;
        v4 = v0 * 4 + *(int *)0x8112;
        DrawBitMapToBuffer(local_8, in_DX, iVar1 * 4, v0 * 4, mapYsize << 6, mapXsize << 7, (*(unsigned char __far *)&BoyDir & 3) + 0x4b0, &local_c);
        v3 = v4 + local_c;
        v2 = local_12 * 4 + mapTileRect;
        local_18 = v2 + local_a;
        v1 = *(int *)0x8112;
        INVALIDATERECT((char *)"Tempo: %lu %#lx\n", 0, &v2, DAT_1048_bca8);
        if ((BoyHere == 3) || (in_DX, BoyHere == 4)) {
            iVar3 = MowY;
            iVar1 = MowX;
            local_12 = iVar3 * 4 + v1;
            DrawBitMapToBuffer(local_8, in_DX, iVar1 * 4, iVar3 * 4, mapYsize << 6, mapXsize << 7, (~*(unsigned __far *)&BoyDir & 1) + 0x4ba, &local_c);
            local_14 = iVar1 * 4 + mapTileRect;
            local_14 += local_a;
            local_12 += local_c;
            INVALIDATERECT((char *)"Tempo: %lu %#lx\n", 0, &local_14, DAT_1048_bca8);
        }
        iVar3 = FootY;
        if (lastMapMapBuf != 0) {
            iVar1 = mem_Lock(*(int __far *)&lastMapMapBuf);
            puVar4 = (unsigned char *)(iVar1 + multiplier * iVar3);
            for (local_4 = iVar3 + 8; (local_4 > iVar3) && (pcVar5 = 0, iVar3 < 0x40); iVar3++, puVar4 = puVar4 + multiplier) {
                if (-1 < iVar3) {
                    *(unsigned char *)(iVar1 + multiplier * iVar3) = 0xff;
                }
            }
            mem_Unlock(*(int __far *)&lastMapMapBuf);
        }
        *(int *)&newMapForce = 1;
    }
}
