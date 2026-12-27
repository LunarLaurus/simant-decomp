// 7:32a6 MATCH flags=/AM /G2 /Ox /Gs size=67
extern int __far DogPx;
extern int __far DogPy;
extern unsigned char __far YardCycle;

/* volatile keeps x in the frame as the program does; whether the original said so is a guess. */
int __far FollowCatDir(void)
{
    volatile int x;

    if ((x = DogPx) < 5)
        return 1;
    if (x > 8)
        return 3;
    if (DogPy > 0)
        return 0;
    return YardCycle & 3;
}
