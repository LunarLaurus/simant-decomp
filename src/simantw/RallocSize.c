// 2:59b0 MATCH flags=/AM /G2 /Ox /Gs size=16
struct ralloc {
    void __far *memory;
    int unknown4;
    long size;
    long unknownA;
    int type;
};

long __far RallocSize(struct ralloc __far *r)
{
    return r->size;
}
