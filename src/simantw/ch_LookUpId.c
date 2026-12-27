// 7:91e6 OPEN flags=/AM /G2 /Ox /Ow /Gs size=649
// Finds the memory block of an object in a cache table, probing downwards from its hash. A block that has been dropped
// makes the table clean itself. The record layout and all names are read from the accesses; they are guesses.
// OPEN: size differs: the object's function "_ch_LookUpId" is 642 bytes, declared 649
// the hash terms take other registers and the expanded clean-up computes the handle array and first entry another way. Tried the order of the hash terms and six forms of the handle pointer.
// DISTANCE order=31 size=7 slots=21 regs_local=13 regs_eval=7 bytes=327 (patch 0005)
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

extern void __far mem_Freshen(HANDLE mem);
extern HANDLE (__far *cacheHook)(int id, int type);

static int slot = 0;
static long hits = 0;
static long misses = 0;
static long hitProbes = 0;
static long missProbes = 0;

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

HANDLE __far ch_LookUpId(int id, int type, HANDLE mem)
{
    int probes = 0;
    struct table __far *table;
    struct entry __far *entries;
    struct entry __far *entry;
    int size;
    int start;
    int i;
    HANDLE handle;

    if (cacheHook) {
        handle = cacheHook(id, type);
        if (handle)
            return handle;
    }
    table = (struct table __far *)mem_Lock(mem);
    size = table->count;
    entries = (struct entry __far *)(table + 1);
    start = ((char)(id >> 8) + type * 7 + id) % size;
    i = start;
    entry = entries + i;
    slot = 0;
    for (; i >= 0; i--, entry--) {
        if (entry->id == id && entry->type == type)
            goto found;
        if (!slot && entry->id == -1)
            slot = i;
        probes++;
    }
    entry = entries + (size - 1);
    for (i = size - 1; i >= start; i--, entry--) {
        if (entry->id == id && entry->type == type)
            goto found;
        if (!slot && entry->id == -1)
            slot = i;
        probes++;
    }
    goto missed;
found:
    hitProbes += probes;
    hits++;
    slot = i;
    handle = ((HANDLE __far *)((long)table + (unsigned)((size + 1) * 4)))[i];
    if (mem_Freed(handle)) {
        Cleanup(mem);
        goto missed;
    }
    mem_Freshen(handle);
    mem_Unlock(mem);
    return handle;
missed:
    missProbes += probes;
    misses++;
    mem_Unlock(mem);
    return 0;
}
