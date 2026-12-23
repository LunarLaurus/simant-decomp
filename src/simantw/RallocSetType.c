// 2:5994 MATCH flags=/AM /G2 /Ox /Gs size=15
struct ralloc {
    void __far *memory;
    int unknown4;
    long size;
    long unknownA;
    int type;
};

void __far RallocSetType(struct ralloc __far *r, int type)
{
    r->type = type;
}
