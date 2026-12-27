// 7:4b58 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the kit's gate refuses the DS-relative reads (patch 0001); with it, byte 146: the program reloads only es, ours reloads es:bx.
// DISTANCE order=4 size=0 slots=2 regs_local=0 regs_eval=0 bytes=3 (patch 0005)
extern int __far LionIndex;
extern unsigned char __far LionListX[];
extern unsigned char __far LionListY[];
extern unsigned char __far LionListT[];
extern unsigned char __far LionListM[];
extern unsigned char __far LionListS[];
extern void __far SetMap(int plane, int x, int y, int tile);

static __inline void RemoveLion(int __far *count, int lion)
{
    int i;

    if (*count > 0) {
        (*count)--;
        for (i = lion; i < *count; i++) {
            LionListX[i] = LionListX[i + 1];
            LionListY[i] = LionListY[i + 1];
            LionListT[i] = LionListT[i + 1];
            LionListM[i] = LionListM[i + 1];
            LionListS[i] = LionListS[i + 1];
        }
    }
}

void __far KillAntLion(int lion)
{
    SetMap(1, LionListX[lion], LionListY[lion], 0x3f);
    RemoveLion(&LionIndex, lion);
}
