// 3:00f4 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_OverlayTileSet" is 212 bytes, declared 227
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=25 size=15 slots=1 regs_local=0 regs_eval=1 bytes=144 (patch 0005)
extern int __far Barrier;
extern int __far TERRAINset;
extern int __far terrainTiles;
extern int __far db_LoadObject();
extern void __far db_UnhookObject();
extern void __far mem_Free();

void OverlayTileSet(int param_1, int param_2)
{
    int __far *local_6;

    if (param_1 == 0) {
        if ((char)param_2 == 0x3e9) {
            if (*(int *)0x8df8 != 1) {
                local_6 = (int __far *)&terrainTiles;
                *(int __far *)&TERRAINset = 1;
                *(int *)0x8df8 = 1;
                if (terrainTiles != 0) {
                    mem_Free(*(int __far *)&terrainTiles);
                }
                *local_6 = db_LoadObject(9, 9, 1);
                db_UnhookObject(9, 9);
            }
            *(int __far *)&Barrier = 0x90;
            return;
        } else if (param_2 == 1000) {
            if (*(int *)0x8df8 != 0) {
                local_6 = (int __far *)&terrainTiles;
                *(int __far *)&TERRAINset = 0;
                *(int *)0x8df8 = 0;
                if (terrainTiles != 0) {
                    mem_Free(*(int __far *)&terrainTiles);
                }
                *local_6 = db_LoadObject(10, 9, 1);
                db_UnhookObject(10, 9);
            }
            *(int __far *)&Barrier = 0x50;
        }
    }
}
