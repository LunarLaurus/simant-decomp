// 7:a076 MATCH flags=/AM /G2 /Ox /Ow /Gs size=245
// Removes the entry of an id and type from a database's index. Parameter and variable names are guesses.
#include "db.h"

extern int __far lastTop;
extern struct db_index __far * __far FindIndex(int database, int id, int type);
extern void __far __cdecl Punt(char __far *message, ...);
extern void __far *mem_malloc(unsigned size, char __far *name);
extern void __far mem_free(void __far *block);
extern void __far * __cdecl _fmemcpy(void __far *to, const void __far *from, unsigned size);

int __far DeleteIndex(int database, int id, int type)
{
    struct db_index __far *old;
    struct db_index __far *index;
    int count;

    if (!FindIndex(database, id, type)) {
        Punt("ID # not found.");
        return 0;
    }
    count = --openDBData[database].count;
    index = (struct db_index __far *)mem_malloc(count * 8, "record");
    if (!index)
        Punt("Not enough memory for new indices");
    old = openDBData[database].index;
    _fmemcpy(index, old, (lastTop + 1) * 8);
    _fmemcpy(index + lastTop + 1, old + lastTop + 2, (count - lastTop - 1) * 8);
    mem_free(old);
    openDBData[database].index = index;
}
