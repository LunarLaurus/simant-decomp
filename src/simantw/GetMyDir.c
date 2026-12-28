// 6:8eca OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetMyDir" is 682 bytes, declared 788
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=244 size=106 slots=84 regs_local=8 regs_eval=9 bytes=556 (patch 0005)
extern int __far LastNewExitB;
extern int __far LastNewExitR;
extern int __far LastNewHoleB;
extern int __far LastNewHoleR;
extern int __far MeCrazyCnt;
extern int __far MeCrazyDir;
extern int __far MeCrazyRot;
static int g_1048_c3f6;
static int g_1048_c3fa;
extern int __far CheckMyBestDirs();
extern int __far GetDir();
extern int __far GetMyBestDirs();
extern int __far GetMyRandDirs();

int __far GetMyDir(int a1, int a2, int a3, int a4, int a5, int a6)
{
    int v1;
    int v2;
    int __far *le;
    unsigned char la[2];
    int l8;
    int l6;
    int l4;

    v1 = g_1048_c3f6;
    if (a1 < 2) {
        if (a4 < 2) {
            if (MeCrazyCnt < 0) {
                goto LAB_1028_8fae;
            }
            v2 = CheckMyBestDirs(&l6);
            goto joined_r0x10288f16;
        }
        if (a4 == 2) {
            l4 = *(int __far *)&LastNewHoleB;
            l6 = *(int *)0x835c;
        } else {
            l4 = *(int __far *)&LastNewHoleR;
            l6 = *(int *)0x8360;
        }
        v2 = MeCrazyCnt;
    } else {
        if (a4 == a1) {
            if (MeCrazyCnt < 0) {
LAB_1028_8fae:
                le = (int __far *)&MeCrazyCnt;
                l4 = GetMyBestDirs(a1, a2, a3, a5, a6);
                if ((l4 == -2) && (*le == -2)) {
                    v2 = GetDir(a2, a3, a5, a6);
                    MeCrazyDir = v2 + -1;
                    *le = 0x10;
                    v1 = g_1048_c3fa;
                    *(int __far *)&MeCrazyRot = 0;
                    l4 = GetMyRandDirs(0x78a4, v1, 0xa0d8, (char *)"ip track.\n", a1, a2, a3, a5, a6);
                }
                return l4;
            }
            v2 = CheckMyBestDirs(&l6);
joined_r0x10288f16:
            if (v2 == -2) {
                v2 = GetMyRandDirs(0x78a4, (char *)"ip track.\n", 0xa0d8, (char *)"ip track.\n", a1, a2, a3, a5, a6);
            } else {
                le = (int __far *)&MeCrazyCnt;
                *le = 0xffff;
                v2 = GetMyBestDirs(a1, a2, a3, a5, a6);
            }
            le = (int __far *)&MeCrazyCnt;
            *le = *le + -1;
            return v2;
        }
        if (a1 != 2) {
            l4 = *(int __far *)&LastNewExitR;
            l6 = *(int *)0x8358;
            if (MeCrazyCnt < 0) {
                goto LAB_1028_90a1;
            }
            v2 = CheckMyBestDirs(la);
            goto joined_r0x1028913d;
        }
        l4 = *(int __far *)&LastNewExitB;
        l6 = *(int *)0x8354;
        v2 = MeCrazyCnt;
    }
    if (v2 < 0) {
LAB_1028_90a1:
        le = (int __far *)&MeCrazyCnt;
        l8 = GetMyBestDirs(a1, a2, a3, l4, l6);
        if ((l8 == -2) && (*le == -2)) {
            v2 = GetDir(a2, a3, l4, l6);
            MeCrazyDir = v2 + -1;
            *le = 0x10;
            v1 = g_1048_c3fa;
            *(int __far *)&MeCrazyRot = 0;
            l8 = GetMyRandDirs(0x78a4, v1, 0xa0d8, (char *)"ip track.\n", a1, a2, a3, l4, l6);
        }
        return l8;
    }
    v2 = CheckMyBestDirs(la);
joined_r0x1028913d:
    if (v2 == -2) {
        v2 = GetMyRandDirs(0x78a4, (char *)"ip track.\n", 0xa0d8, (char *)"ip track.\n", a1, a2, a3, l4, l6);
    } else {
        le = (int __far *)&MeCrazyCnt;
        *le = 0xffff;
        v2 = GetMyBestDirs(a1, a2, a3, l4, l6);
    }
    le = (int __far *)&MeCrazyCnt;
    *le = *le + -1;
    return v2;
}
