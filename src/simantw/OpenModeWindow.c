// 1:bc7a MATCH flags=/AM /G2 /Ox /Gs size=141
struct size {
    int width, height;
};

extern int modeBitmap;
extern int casteBitmap;
extern unsigned char displayType;
extern void __far win_Recalc(int window);
extern void __far gr_BitMapSize(struct size __far *size, int bitmap);
extern long __far BitmapImageSize(int width, int height, int planes);
extern int __far mem_Alloc(long size, int type, char __far *name);
extern void __far win_ModeControlChanged(void);
extern void __far UpdateModeWindow(void);
extern void __far win_MakeObjInvisible(int obj);
extern void __far win_Open(int window);
extern void __far win_MakeGroupInvisible(int window, int group);

void __far OpenModeWindow(void)
{
    struct size size;

    win_Recalc(0x1200);
    if (!modeBitmap) {
        long bytes;

        gr_BitMapSize(&size, 0x11f8);
        if (!(displayType & 1))
            bytes = BitmapImageSize(size.width, size.height, 4);
        else
            bytes = BitmapImageSize(size.width, size.height, 1);
        modeBitmap = mem_Alloc(bytes + 4, 1, "modebuf");
    }
    win_ModeControlChanged();
    win_MakeObjInvisible(0x1202);
    win_Open(0x1200);
    UpdateModeWindow();
    win_MakeGroupInvisible(0x1200, 4);
}
