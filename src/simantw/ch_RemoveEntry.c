// 7:9050 MATCH flags=/AM /G2 /Ox /Gs size=114
#include "winapi.h"

/* A cache table: two words, then count pairs of words, then count words. The names are guesses. */
struct ch_table {
    int count;
    int used;
    struct {
        int id;
        int type;
    } entry[1];
};

/* The index ch_LookUpId found; the name is a guess. */
static int foundIndex;

extern int __far ch_LookUpId(int id, int type, HANDLE table);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

int __far ch_RemoveEntry(int id, int type, HANDLE table)
{
    struct ch_table __far *t;

    if (ch_LookUpId(id, type, table)) {
        t = mem_Lock(table);
        t->entry[foundIndex].id = -1;
        ((int __far *)((long)t + (unsigned)((t->count + 1) * 4)))[foundIndex] = 0;
        t->used--;
        mem_Unlock(table);
        return 1;
    }
    return 0;
}
