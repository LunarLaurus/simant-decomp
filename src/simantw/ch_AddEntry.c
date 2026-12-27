// 7:9470 MATCH flags=/AM /G2 /Ox /Ow /Gs size=706
// Records a memory block under an object's id and type, making room first when the table is full. The record layout
// and all names are read from the accesses; they are guesses.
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

extern void __far __cdecl Punt(char __far *message, ...);
extern void __far mem_Flush(void);
extern int __far ch_DumpOldest(HANDLE mem);
extern HANDLE __far ch_LookUpId(int id, int type, HANDLE mem);

static int slot = 0;
static long hits = 0;
static long misses = 0;
static long hitProbes = 0;
static long missProbes = 0;
static int calls = 0;

/* The same work as ch_CleanupTable, expanded here. */
static __inline int Cleanup(HANDLE mem)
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

int __far ch_AddEntry(int id, int type, HANDLE mem, HANDLE block)
{
    struct table __far *table = (struct table __far *)mem_Lock(mem);
    int size = table->count;
    int used = table->used;

    calls++;
    if (used == size || calls > 30) {
        WinPrintf("ch_AddEntry(dump)(%d)(%d)(%d)\n", id, type, used);
        calls = 0;
        used = Cleanup(mem);
        if (used == size) {
            WinPrintf("ch_AddEntry(purge)(%d)(%d)(%d)\n", id, type, used);
            mem_Flush();
            used = Cleanup(mem);
            if (used == size && ch_DumpOldest(mem) == size) {
                mem_Unlock(mem);
                return 0;
            }
        }
    }
    if (ch_LookUpId(id, type, mem))
        Punt("Attemp to add ID already present in lookup table");
    ((struct entry __far *)(table + 1))[slot].id = id;
    ((struct entry __far *)(table + 1))[slot].type = type;
    ((HANDLE __far *)((long)table + (unsigned)((size + 1) * 4)))[slot] = block;
    table->used++;
    mem_Unlock(mem);
    return 1;
}
