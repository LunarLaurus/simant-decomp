// 7:bd5a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_DrawBitMap" is 178 bytes, declared 214
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=62 size=36 slots=6 regs_local=2 regs_eval=2 bytes=121 (patch 0005)
extern void __far GPutImg();
extern void __far GPutPacked();
extern void __far GPutPic();
extern void __far WinPrintf();
extern int __far db_LoadObject();
extern void __far db_ReleaseObject();
extern int __far mem_Lock();
extern void __far mem_Unlock();

void __far win_DrawBitMap(int param_1, int param_2, int param_3)
{
    int *v3;
    int v2;
    unsigned char *v0;
    int v1;
    unsigned int in_DX;

    v1 = db_LoadObject(param_3, 2, 0);
    if (v1 != 0) {
        if ((*(v3 = (int *)mem_Lock(v1)) == -1) || (*v3 == -0x8000)) {
            GPutPacked(param_1, param_2, v3, in_DX);
        } else if (*v3 == 0) {
            if ((*v0 & 0x7f) == 1) {
                GPutImg(param_1, param_2, v3 + 4, in_DX, (*(unsigned char *)(v3 + 1) & 0x80) == 0);
            } else {
                GPutPic(param_1, param_2, v3 + 4, in_DX, (*(unsigned char *)(v3 + 1) & 0x80) == 0);
            }
        } else {
            v2 = *v3 == 3;
        }
        mem_Unlock(v1);
        db_ReleaseObject(param_3, 2);
        return 1;
    }
    return 0;
}
