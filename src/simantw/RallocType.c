// 2:59a4 MATCH flags=/AM /G2 /Ox /Gs size=12
struct ralloc {
    void __far *memory;
    int unknown4;
    long size;
    long unknownA;
    int type;
};

int __far RallocType(struct ralloc __far *r)
{
    return r->type;
}
