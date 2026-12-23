// 2:59cc MATCH flags=/AM /G2 /Ox /Gs size=24
struct ralloc {
    void __far *memory;
    int unknown4;
    long size;
    long unknownA;
    int type;
};

int __far RallocFreed(struct ralloc __far *r)
{
    if (r->memory == 0)
        return 1;
    return 0;
}
