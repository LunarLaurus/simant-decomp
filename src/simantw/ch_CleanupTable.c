// 7:97a4 MATCH flags=/AM /G2 /Ox /Gs size=226
// Frees the entries of a cache table whose memory has been dropped, and returns how many are still in use. The record
// layout is read from the accesses; all names are guesses.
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
extern int __far mem_Freed(HANDLE mem);
extern int __far mem_LockLevel(HANDLE mem);
extern void __far mem_Free(HANDLE mem);
extern int __far __cdecl WinPrintf(char __far *format, ...);

int __far ch_CleanupTable(HANDLE mem)
{
    struct table __far *table = (struct table __far *)mem_Lock(mem);
    int count = table->count;
    HANDLE __far *handle = (HANDLE __far *)((long)table + (unsigned)((count + 1) * 4));
    struct entry __far *entry = (struct entry __far *)(table + 1);
    int used;

    while (count--) {
        if (entry->id != -1 && *handle && mem_Freed(*handle) && !mem_LockLevel(*handle)) {
            WinPrintf("[(%u)(%u)]", entry->id, entry->type);
            mem_Free(*handle);
            *handle = 0;
            entry->id = -1;
            table->used--;
        }
        entry++;
        handle++;
    }
    WinPrintf("\n");
    used = table->used;
    mem_Unlock(mem);
    return used;
}
