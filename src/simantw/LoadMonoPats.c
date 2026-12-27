// 1:d504 OPEN flags=/AM /G2 /Ox /Gs size=278
// OPEN: size differs: ours is 280 bytes, declared 278. The program keeps 24 in two locals before the first copy loop; tried
// an inline helper and seven loop forms.
// DISTANCE order=11 size=2 slots=0 regs_local=1 regs_eval=0 bytes=31 (patched gate)
/* Loads the two sets of one-bit fill patterns and inverts them into the module's buffers. */
extern int __far db_LoadObject(int id, int type, int how);
extern void __far * __far mem_Lock(int mem);
extern void __far mem_Unlock(int mem);
extern void __far db_PurgeObject(int id, int type);
extern void __far __cdecl Punt(char __far *message, ...);

static char monoFill[24];
static char monoPats[2048];

void __far LoadMonoPats(void)
{
    int h;
    unsigned char __far *p;
    int n, i, w;
    char __far *to;

    h = db_LoadObject(0x2710, 0x16, 0);
    p = mem_Lock(h);
    if (!h || *(int __far *)p != 0x300)
        Punt("Cannot load monochrome patterns.");
    p += 2;
    to = monoFill;
    n = 24;
    for (i = 0; i < n; i++)
        *to++ = ~*p++;
    mem_Unlock(h);
    db_PurgeObject(0x2710, 0x16);
    h = db_LoadObject(0x271a, 0x16, 0);
    if (!h)
        Punt("Cannot load monochrome patterns.");
    p = mem_Lock(h);
    n = (char)p[1] * 8;
    p += 2;
    to = monoPats;
    for (i = 0; i < n; i++)
        *to++ = ~*p++;
    mem_Unlock(h);
    db_PurgeObject(0x271a, 0x16);
}
