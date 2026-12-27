// 7:86d2 MATCH flags=/AM /G2 /Ox /Gs size=438
// Reads an object of a database into a new memory block, unpacking it when it was stored packed. Parameter, variable
// and member names are guesses.
#include "db.h"

struct db_block {
    // STAND-IN: char[6], the start of a stored block's header is unknown
    char f00[6];
    int size;
    // STAND-IN: char[2], the end of a stored block's header is unknown
    char f08[2];
};

extern struct db_index __far * __far FindIndex(int database, int id, int type);
extern long __far __pascal _llseek(int file, long offset, int origin);
extern unsigned __far __pascal _lread(int file, void __far *to, unsigned count);
extern int sprintf(char __far *buffer, const char __far *format, ...);
extern int __far mem_Alloc(long size, int type, char __far *name);
extern void __far * __far mem_Lock(int mem);
extern void __far mem_Unlock(int mem);
extern void __far mem_Free(int mem);
extern void __far * __cdecl memmove(void __far *to, const void __far *from, unsigned count);
extern void __far UnpackInit(void __far *source, int length);
extern int __far Unpack(void __far *to, int length);
extern void __far __cdecl Punt(char __far *message, ...);
extern int __far __cdecl WinPrintf(char __far *format, ...);

int __far DBRecall(int database, int id, int type, int __far *size)
{
    char name[32];
    struct db_block block;
    struct db_index __far *entry;
    char __far *data;
    int file;
    int length;
    int mem;
    int unpacked;

    *size = 0;
    entry = FindIndex(database, id, type);
    if (!entry)
        return 0;
    file = openDBData[database].data;
    _llseek(file, entry->offset + 14, 0);
    _lread(file, &block, 10);
    length = block.size;
    sprintf(name, "rrecall:%c%d", type + 'a', id);
    mem = mem_Alloc((unsigned)length + 3L, 0, name);
    if (!mem)
        Punt("Couldn't allocate a buffer for DBRecall");
    data = (char __far *)mem_Lock(mem);
    _lread(file, data, length);
    if (entry->flags & 1) {
        if (entry->flags & 4) {
            memmove(data + 2, data, length);
            *(int __far *)data = -1;
            length += 2;
        } else {
            file = *(int __far *)data;
            sprintf(name, "recall:%c%d", type + 'a', id);
            unpacked = mem_Alloc((unsigned)file, 0, name);
            UnpackInit(data + 2, length - 2);
            if (Unpack(mem_Lock(unpacked), file) != file)
                WinPrintf("\a\aDBRecall Unpack error!!! - object=%d, type=%d", id, type);
            mem_Unlock(mem);
            mem_Free(mem);
            mem = unpacked;
            length = file;
        }
    }
    mem_Unlock(mem);
    *size = length;
    return mem;
}
