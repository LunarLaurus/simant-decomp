// 3:d10e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawMapSpider" is 266 bytes, declared 280
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=52 size=14 slots=18 regs_local=12 regs_eval=14 bytes=201 (patch 0005)
extern int __far lastMapMapBuf;
extern int mapBuf;
extern int __far mapTileRect;
extern int __far mapXsize;
extern int __far mapYsize;
extern int __far multiplier;
static int DAT_1048_bca8;
extern void __far DrawBitMapToBuffer();
extern int __far mem_Lock();
extern void __far mem_Unlock();

void __far DrawMapSpider(int param_1, int param_2, unsigned short param_3)
{
    int v2;
    int v3;
    int __far *v0;
    int in_DX;
    unsigned char *puVar4;
    int local_12;
    int local_a;
    int local_6;
    int local_8;

    DrawBitMapToBuffer(local_6 = mem_Lock(mapBuf), in_DX, param_1 * 4, param_2 * 4, mapYsize * 64, mapXsize << 7, 0x44c + param_3, &local_a);
    mem_Unlock(mapBuf);
    local_12 = param_1 * 4 + mapTileRect;
    v3 = *(int *)0x8112 + (param_2 << 2);
    local_12 += local_8;
    v2 = param_2 + -2;
    INVALIDATERECT((char *)"Tempo: %lu %#lx\n", 0, &local_12, DAT_1048_bca8);
    v3 += local_a;
    if (lastMapMapBuf != 0) {
        for (v0 = (int __far *)&lastMapMapBuf, puVar4 = (unsigned char *)(mem_Lock(*v0) + multiplier * v2); ((param_2 + 3) > v2) && (v2 < 64); puVar4 += multiplier, v2 = v2 + 1) {
            if (-1 < v2) {
                *puVar4 = 0xff;
            }
        }
        mem_Unlock(*(int __far *)&lastMapMapBuf);
    }
}
