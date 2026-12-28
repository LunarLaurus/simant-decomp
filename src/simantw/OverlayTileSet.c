// 3:00f4 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_OverlayTileSet" is 216 bytes, declared 227
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=33 size=11 slots=3 regs_local=2 regs_eval=2 bytes=153 (patch 0005)
extern int __far Barrier;
extern int __far TERRAINset;
extern int __far terrainTiles;
extern int __far db_LoadObject();
extern void __far db_UnhookObject();
extern void __far mem_Free();

void __far OverlayTileSet(int a1, int a2)
{
    int __far *l6;

    if (a1 == 0) {
        if (a2 == 0x3e9) {
            if (*(int *)0x8df8 != 1) {
                *(int *)0x8df8 = 1;
                *(int __far *)&TERRAINset = 1;
                l6 = (int __far *)&terrainTiles;
                if (terrainTiles != 0) {
                    mem_Free(*(int __far *)&terrainTiles);
                }
                *l6 = db_LoadObject(9, 9, 1);
                db_UnhookObject(9, 9);
            }
            *(int __far *)&Barrier = 0x90;
        } else if (a2 == 1000) {
            if (*(int *)0x8df8 != 0) {
                *(int *)0x8df8 = 0;
                *(int __far *)&TERRAINset = 0;
                l6 = (int __far *)&terrainTiles;
                if (terrainTiles != 0) {
                    mem_Free(*(int __far *)&terrainTiles);
                }
                *l6 = db_LoadObject(10, 9, 1);
                db_UnhookObject(10, 9);
            }
            *(int __far *)&Barrier = 0x50;
        }
    }
}
