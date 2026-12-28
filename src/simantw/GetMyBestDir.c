// 6:8d3a OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetMyBestDir" is 390 bytes, declared 399
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=92 size=9 slots=41 regs_local=5 regs_eval=1 bytes=330 (patch 0005)
extern int __far MeCrazyCnt;
extern int __far MeCrazyDir;
extern int __far MeCrazyRot;
static int g_1048_c3fa;
extern int __far GetDir();
extern int __far GetMyBestDirs();
extern int __far GetMyRandDirs();

int __far GetMyBestDir(int a1, int a2, int a3, int a4, int a5)
{
    int v1;
    int v2;
    char *v3;
    int __far *le;
    int l6;
    int l4;

    le = (int __far *)&MeCrazyCnt;
    if (MeCrazyCnt < 0) {
        l4 = GetMyBestDirs(a1, a2, a3, a4, a5);
        if ((l4 == -2) && (*le == -2)) {
            v2 = GetDir(a2, a3, a4, a5);
            MeCrazyDir = v2 + -1;
            *le = 0x10;
            v1 = g_1048_c3fa;
            *(int __far *)&MeCrazyRot = 0;
            l4 = GetMyRandDirs(0x78a4, v1, 0xa0d8, (char *)"ip track.\n", a1, a2, a3, a4, a5);
        }
    } else {
        v3 = (char *)GetMyBestDirs(a1, a2, a3, a4, a5);
        if (-1 < (int)v3) {
            l4 = *v3 + a2;
            l6 = v3[8] + a3;
            if (-1 < (int)v3) {
                v2 = 0;
                while (v2 < 0x40) {
                    v3 = (char *)GetMyBestDirs(a1, l4, l6, a4, a5);
                    v2 = v2 + 1;
                    if ((int)v3 < 0) {
                        break;
                    }
                    l4 = l4 + *v3;
                    l6 = l6 + v3[8];
                }
            }
        }
        if (-1 < (int)v3) {
            v3 = (char *)0xffff;
        }
        if (v3 == (char *)0xfffe) {
            l4 = GetMyRandDirs(0x78a4, (char *)"ip track.\n", 0xa0d8, (char *)"ip track.\n", a1, a2, a3, a4, a5);
        } else {
            *le = -1;
            l4 = GetMyBestDirs(a1, a2, a3, a4, a5);
        }
        *le = *le + -1;
    }
    return l4;
}
