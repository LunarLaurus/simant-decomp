// 7:9142 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_ch_LookUpHandle" is 168 bytes, declared 163
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=4 size=5 slots=2 regs_local=0 regs_eval=1 bytes=99 (patch 0005)
#include "winapi.h"
struct ch_pair { int first; int second; };
struct ch_table { int count; int f02; struct ch_pair pairs[1]; };
extern void __far *__far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

int __far ch_LookUpHandle(int key, HANDLE handle, int __far *first, int __far *second)
{
    struct ch_table __far *table = mem_Lock(handle);
    int count = table->count;
    struct ch_pair __far *pair = table->pairs;
    int __far *keys = (int __far *)((unsigned long)table + (unsigned)((count + 1) * 4));
    int i;

    for (i = 0; i < count; i++, pair++, keys++) {
        if ((pair->first != -1) && (*keys == key)) {
            *first = pair->first;
            *second = pair->second;
            mem_Unlock(handle);
            return 1;
        }
    }
    mem_Unlock(handle);
    return 0;
}
