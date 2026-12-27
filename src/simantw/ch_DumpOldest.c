// 7:9886 MATCH flags=/AM /G2 /Ox /Ow /Gs size=320
// Drops the longest unused object of a cache table and returns how many are still in use. The record layout is read
// from the accesses; all names are guesses.
typedef unsigned int HANDLE;

struct table {
    int count;
    int used;
};

struct entry {
    int id;
    int type;
};

extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern int __far mem_Age(HANDLE mem);
extern int __far mem_Type(HANDLE mem);
extern int __far mem_LockLevel(HANDLE mem);
extern void __far mem_Free(HANDLE mem);
extern void __far __cdecl Punt(char __far *message, ...);
extern int __far __cdecl WinPrintf(char __far *format, ...);

int __far ch_DumpOldest(HANDLE mem)
{
    unsigned long oldest = 0;
    struct table __far *table = (struct table __far *)mem_Lock(mem);
    int count = table->count;
    HANDLE __far *handle = (HANDLE __far *)((long)table + (unsigned)((count + 1) * 4));
    struct entry __far *entry = (struct entry __far *)(table + 1);
    struct entry __far *dropped;
    HANDLE __far *found;
    unsigned long age;

    if (table->used) {
        while (count--) {
            if (entry->id != -1) {
                age = (unsigned)mem_Age(*handle);
                if (age > oldest && mem_Type(*handle) == 3 && !mem_LockLevel(*handle)) {
                    oldest = age;
                    found = handle;
                    dropped = entry;
                }
            }
            handle++;
            entry++;
        }
        if (!oldest)
            Punt("no memory over 0 in age!");
        mem_Free(*found);
        WinPrintf("ch_DumpOldest(%u)(%u)\n", dropped->id, dropped->type);
        dropped->id = -1;
        *found = 0;
        table->used--;
    }
    count = table->used;
    mem_Unlock(mem);
    return count;
}
