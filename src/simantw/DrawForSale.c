// 3:b284 MATCH flags=/AM /G2 /Ox /Gs
/* Puts the for sale sign in the yard. The handle places are guesses. */
extern int yardAnimHandle[];
extern int __far hanim_AddAnimObject(int anim, int x, int y, int frame, int flag);
extern void __far hanim_SetObjectPos(int x, int y, int frame, int anim, int object, int flag);

void __far DrawForSale(void)
{
    if (yardAnimHandle[6] != -1)
        hanim_SetObjectPos(0xaa, 0xba, 0x4ec, yardAnimHandle[0], yardAnimHandle[6], -1);
    else
        yardAnimHandle[6] = hanim_AddAnimObject(yardAnimHandle[0], 0xaa, 0xba, 0x4ec, -1);
}
