// 6:8cde MATCH flags=/AM /G2 /Ox /Gs size=91
extern int __far MeCrazyDir;
extern int __far MeCrazyCnt;
extern int __far MeCrazyRot;
extern int __far GetDir(int x1, int y1, int x2, int y2);
extern void __far GetMyRandDirs(int __far *rot, int __far *dir, int f0e, int x1, int y1, int x2, int y2);

/* What the five values passed on are is unknown; four of them are two cells. */
void __far GetMyInitialRandDir(int f06, int f08, int f0a, int f0c, int plane, int x1, int y1, int x2, int y2)
{
    MeCrazyDir = GetDir(x1, y1, x2, y2) - 1;
    MeCrazyCnt = 16;
    MeCrazyRot = 0;
    GetMyRandDirs(&MeCrazyRot, &MeCrazyDir, plane, x1, y1, x2, y2);
}
