// 3:b196 MATCH flags=/AM /G2 /Oail /Gs
/* Draws the bird in the yard; it bobs with its frame. */
extern int BirdX, BirdY, BirdFrame;
extern int yardAnimHandle[];
extern int __far hanim_AddAnimObject(int anim, int x, int y, int frame, int flag);
extern void __far hanim_SetObjectPos(int x, int y, int frame, int anim, int object, int flag);

void __far DrawSimBird(void)
{
    int x = BirdX - 10;
    int y = BirdY - 3;

    if (BirdFrame) {
        x++;
        y += 2;
    }
    if (yardAnimHandle[3] != -1)
        hanim_SetObjectPos(x, y, BirdFrame + 0x4e2, yardAnimHandle[0], yardAnimHandle[3], -1);
    else
        yardAnimHandle[3] = hanim_AddAnimObject(yardAnimHandle[0], x, y, BirdFrame + 0x4e2, -1);
}
