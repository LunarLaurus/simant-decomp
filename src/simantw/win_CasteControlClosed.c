// 1:c72e MATCH flags=/AM /G2 /Ox /Gs size=149
struct size {
    int width;
    int height;
};

extern int __far casteAnimHandle;
extern int casteBitmap;
extern void __far hanim_RemoveAnimSet(int handle);
extern void __far gr_BitMapSize(struct size __far *size, int bitmap);
extern void __far * __far mem_Lock(int mem);
extern void __far mem_Unlock(int mem);
extern void __far DrawBitMapToBuffer(void __far *buffer, int x, int y, int height, int width, int bitmap,
                                     int __far *a, int __far *b);

static __inline void RemoveAnim(int __far *anim)
{
    if (*anim) {
        hanim_RemoveAnimSet(*anim);
        *anim = 0;
    }
}

void __far win_CasteControlClosed(void)
{
    struct size size;
    int a, b;
    int __far *bits;

    RemoveAnim(&casteAnimHandle);
    if (casteBitmap) {
        gr_BitMapSize(&size, 0x120c);
        bits = mem_Lock(casteBitmap);
        bits[0] = size.width;
        bits[1] = size.height;
        DrawBitMapToBuffer(bits + 2, 0, 0, size.height, size.width, 0x120c, &a, &b);
        mem_Unlock(casteBitmap);
    }
}
