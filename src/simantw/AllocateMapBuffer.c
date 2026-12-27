// 3:ccee MATCH flags=/AM /G2 /Ox /Gs size=79
extern int mapBuf;
extern unsigned char displayType;
extern int __far mapXsize;
extern int __far mapYsize;
extern long __far BitmapImageSize(int width, int height, int planes);
extern int __far mem_Alloc(long size, int flags, char __far *name);

void __far AllocateMapBuffer(void)
{
    if (!mapBuf)
        mapBuf = mem_Alloc(BitmapImageSize(mapXsize << 7, mapYsize << 6, (displayType & 1) ? 1 : 4) + 0x20,
                           1, "mapbuf");
}
