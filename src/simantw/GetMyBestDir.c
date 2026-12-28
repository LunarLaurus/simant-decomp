// 6:8d3a OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetMyBestDir" is 380 bytes, declared 399
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=81 size=19 slots=38 regs_local=6 regs_eval=1 bytes=319 (patch 0005)
extern int __far MeCrazyCnt;
extern int __far MeCrazyDir;
extern int __far MeCrazyRot;
static unsigned int DAT_1048_c3fa;
extern int __far GetDir();
extern int __far GetMyBestDirs();
extern int __far GetMyRandDirs();

int __far GetMyBestDir(int param_1, int param_2, int param_3, int param_4, int param_5)
{
    int v0;
    int iVar2;
    char *pcVar3;
    int __far *local_e;
    unsigned short local_6;
    int local_4;

    local_e = (int __far *)&MeCrazyCnt;
    if (MeCrazyCnt < 0) {
        if (((local_4 = GetMyBestDirs(param_1, param_2, param_3, param_4, (unsigned char)param_5)) == -2) && (*local_e == -2)) {
            MeCrazyDir = (iVar2 = GetDir(param_2, param_3, param_4, param_5)) + -1;
            *local_e = 0x10;
            v0 = DAT_1048_c3fa;
            *(int __far *)&MeCrazyRot = 0;
            local_4 = GetMyRandDirs(0x78a4, v0, 0xa0d8, (char *)"ip track.\n", param_1, param_2, param_3, param_4, param_5);
        }
    } else {
        pcVar3 = (char *)GetMyBestDirs(param_1, param_2, param_3, param_4, param_5);
        if (-1 < (int)pcVar3) {
            local_4 = *pcVar3 + param_2;
            local_6 = pcVar3[8] + param_3;
            if (-1 < pcVar3) {
                iVar2 = 0;
                if (iVar2 < 0x40) {
                    do {
                        pcVar3 = (char *)GetMyBestDirs(param_1, local_4, local_6, param_4, param_5);
                        iVar2 = iVar2 + 1;
                        if ((int)pcVar3 < 0) {
                            break;
                        }
                        local_4 = local_4 + *pcVar3;
                        local_6 = local_6 + pcVar3[8];
                    } while (iVar2 < 0x40);
                }
            }
        }
        if (-1 < (int)pcVar3) {
            pcVar3 = (char *)0xffff;
        }
        if (pcVar3 == (char *)0xfffe) {
            local_4 = GetMyRandDirs(0x78a4, (char *)"ip track.\n", 0xa0d8, (char *)"ip track.\n", param_1, param_2, param_3, param_4, param_5);
        } else {
            *local_e = -1;
            local_4 = GetMyBestDirs(param_1, param_2, param_3, param_4, param_5);
        }
        *local_e = *local_e + -1;
    }
    return local_4;
}
