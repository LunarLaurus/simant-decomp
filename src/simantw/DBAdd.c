// 7:858a MATCH flags=/AM /G2 /Ox /Ow /Gs size=327
// Appends an object to a database, packed when that makes it shorter, and indexes it. Parameter, variable and member
// names are guesses.
#include "db.h"

struct db_block {
    long mark;
    int unused;
    long length;
};

extern long __far PackMemoryToMemory(void __far *from, void __far *to, int length);
extern int __far AddIndex(int database, int id, int type, int flags, long offset);
extern long __far __pascal _llseek(int file, long offset, int origin);
extern unsigned __far __pascal _lwrite(int file, const void __far *from, unsigned count);
extern void __far *mem_malloc(unsigned size, char __far *name);
extern void __far mem_free(void __far *block);

void __far DBAdd(int database, void __far *object, int length, int id, int type, int flags)
{
    struct db_block block;
    char __far *buffer;
    char __far *out;
    long place;
    int file;
    unsigned size;

    buffer = (char __far *)mem_malloc(length + 2, "packbuf");
    place = PackMemoryToMemory(object, buffer + 2, length);
    flags &= ~1;
    if (!(flags & 8) && place < (long)(unsigned)length) {
        out = buffer;
        *(int __far *)out = length;
        size = (int)place + 2;
        flags |= 1;
    } else {
        out = (char __far *)object;
        size = length;
    }
    file = openDBData[database].data;
    openDBData[database].records++;
    block.mark = 0x12345678L;
    block.length = size;
    place = openDBData[database].end;
    block.unused = 0;
    _llseek(file, place + 14, 0);
    _lwrite(file, &block, 10);
    _lwrite(file, out, size);
    openDBData[database].end += size + 10;
    AddIndex(database, id, type, flags, place);
    openDBData[database].writable = 1;
    mem_free(buffer);
}
