// 3:b196 MATCH flags=/AM /G2 /Ox /Gs size=105
extern int BirdX;
extern int BirdY;
extern int BirdFrame;
extern int yardAnimHandle[7];
extern int __far hanim_AddAnimObject(int handle, int x, int y, int z, int flags);
extern void __far hanim_SetObjectPos(int x, int y, int z, int handle, int object, int flags);

/* y before x, as the frame has them; that they were members of one record is a guess. */
struct place {
    int y, x;
};

void __far DrawSimBird(void)
{
    struct place at;

    at.x = BirdX - 10;
    at.y = BirdY - 3;
    if (BirdFrame) {
        at.x++;
        at.y += 2;
    }
    if (yardAnimHandle[3] != -1)
        hanim_SetObjectPos(at.x, at.y, BirdFrame + 0x4e2, yardAnimHandle[0], yardAnimHandle[3], -1);
    else
        yardAnimHandle[3] = hanim_AddAnimObject(yardAnimHandle[0], at.x, at.y, BirdFrame + 0x4e2, -1);
}
