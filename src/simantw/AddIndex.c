// 7:9f16 MATCH flags=/AM /G2 /Ox /Ow /Gs size=351
// Adds an entry to a database's index, keeping it sorted. Parameter and variable names are guesses.
#include "db.h"

extern int __far lastTop;
extern struct db_index __far * __far FindIndex(int database, int id, int type);
extern void __far __cdecl Punt(char __far *message, ...);
extern void __far *mem_malloc(unsigned size, char __far *name);
extern void __far mem_free(void __far *block);
extern void __far * __cdecl _fmemcpy(void __far *to, const void __far *from, unsigned size);

int __far AddIndex(int database, int id, int type, int flags, long offset)
{
    struct db_index entry;
    struct db_index __far *old = openDBData[database].index;
    struct db_index __far *index;
    int count;

    if (FindIndex(database, id, type)) {
        Punt("ID # already present in file");
        return 0;
    }
    entry.id = id;
    entry.type = type;
    entry.flags = flags;
    entry.offset = offset;
    count = ++openDBData[database].count;
    index = (struct db_index __far *)mem_malloc(count * 8, "record");
    if (!index)
        Punt("Not enough memory for new indices");
    if (openDBData[database].count == 1) {
        if (old)
            mem_free(old);
        *index = entry;
    } else {
        old = openDBData[database].index;
        _fmemcpy(index, old, lastTop * 8);
        index[lastTop] = entry;
        _fmemcpy(index + lastTop + 1, old + lastTop, (count - lastTop - 1) * 8);
        mem_free(old);
    }
    openDBData[database].index = index;
    return 1;
}
