// 5:03f4 OPEN flags=/AM /G2 /Ox /Ow /Gs size=231
// OPEN: size differs: ours is 228 bytes, declared 231. The program keeps the walking pointer in a second local;
// a second pointer comes nearer in order but makes the function too long.
// DISTANCE order=6 size=7 slots=13 regs_local=12 regs_eval=1 bytes=139 (patch 0005)
/* Loads a string list resource and makes a table of far pointers to its strings, ended by a null. */
extern int __far db_LoadObject(int id, int type, int how);
extern void __far * __far mem_Lock(int mem);
extern void __far mem_Unlock(int mem);
extern void __far __cdecl WinPrintf(char __far *format, ...);
extern void __far * __cdecl malloc(unsigned size);
extern void __far * __cdecl memmove(void __far *to, const void __far *from, unsigned count);

char __far * __far * __far LoadStringAnt(int id)
{
    int h;
    unsigned char __far *p;
    char __far * __far *list;
    int count, i, length;

    h = db_LoadObject(id, 4, 0);
    if (!h) {
        WinPrintf("\nWarning: Can't load strings: %d", id);
        return 0;
    }
    p = mem_Lock(h);
    p++;
    count = *p;
    p++;
    list = malloc((count + 1) * 4);
    for (i = 0; i < count; i++) {
        list[i] = (char __far *)p;
        length = *p;
        memmove(p, p + 1, length);
        p[length] = 0;
        p += length + 1;
    }
    list[i] = 0;
    mem_Unlock(h);
    return list;
}
