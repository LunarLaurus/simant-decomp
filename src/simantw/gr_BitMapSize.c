// 2:465c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 188 bytes against 185. On the failure path the program loads the pointer with les; this loads its two words
// apart. Order of the two stores, an int array for the size and other forms of the test did not move it.
struct size { int width, height; };
struct picture {
    int type;
    int packed;
    char unknown[4];
    int width, height;
};
extern int __far db_LoadObject(int id, int type, int how);
extern void __far db_ReleaseObject(int id, int type);
extern void __far * __far mem_Lock(int mem);
extern void __far mem_Unlock(int mem);
extern void __far UnpackInit(void __far *source, int length);
extern void __far Unpack(void __far *to, int length);

/* The width and height of a bitmap of the database, read from its header, unpacking it when it is stored packed. */
int __far gr_BitMapSize(struct size __far *size, int bitmap)
{
    int mem = db_LoadObject(bitmap, 2, 1);
    struct picture __far *p;
    struct picture header;

    if (!mem) {
        size->width = size->height = 1;
        return 0;
    }
    p = mem_Lock(mem);
    if (p->type == -1) {
        UnpackInit((char __far *)p + 4, p->packed);
        Unpack(&header, sizeof(header));
        size->width = header.width;
        size->height = header.height;
    } else {
        size->width = p->width;
        size->height = p->height;
    }
    mem_Unlock(mem);
    db_ReleaseObject(bitmap, 2);
    return 1;
}
