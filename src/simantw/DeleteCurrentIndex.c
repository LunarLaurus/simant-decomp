// 7:9e12 MATCH flags=/AM /G2 /Oxaz /Gs size=259
// Removes the index entry that the last search stopped at. Parameter and variable names are guesses.
#include "db.h"

extern int __far lastTop;
extern void __far __cdecl Punt(char __far *message, ...);
extern void __far *mem_malloc(unsigned size, char __far *name);
extern void __far mem_free(void __far *block);
extern void __far * __cdecl _fmemcpy(void __far *to, const void __far *from, unsigned size);

void __far DeleteCurrentIndex(int database)
{
    struct db_index __far *old = openDBData[database].index;
    struct db_index __far *index;
    int count;

    count = --openDBData[database].count;
    if (count < 0)
        Punt("Error-attempt to delete index with there weren't any");
    if (!count)
        index = 0;
    else {
        old = openDBData[database].index;
        index = (struct db_index __far *)mem_malloc(count * 8, "record");
        if (!index)
            Punt("Not enough memory to delete indices");
        _fmemcpy(index, old, lastTop * 8);
        _fmemcpy(index + lastTop, old + lastTop + 1, (count - lastTop) * 8);
    }
    openDBData[database].index = index;
    mem_free(old);
}
