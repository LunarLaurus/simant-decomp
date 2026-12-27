// 7:8922 MATCH flags=/AM /G2 /Oxaz /Gs
// Rewrites a database's data file without its unused space. Parameter and variable names are guesses.
#include "db.h"

struct db_header {
    long magic;
    int records;
    long end;
    long waste;
};

struct db_block {
    // STAND-IN: char[6], the start of a data block's header is unknown
    char f0[6];
    unsigned size;          /* bytes that follow the header */
    // STAND-IN: char[2], the end of a data block's header is unknown
    char f8[2];
};

extern int sprintf(char __far *buffer, const char __far *format, ...);
extern int unlink(const char __far *name);
extern int rename(const char __far *from, const char __far *to);
extern int __far __pascal _lopen(const char __far *name, int mode);
extern int __far __pascal _lcreat(const char __far *name, int attribute);
extern int __far __pascal _lclose(int file);
extern long __far __pascal _llseek(int file, long offset, int origin);
extern unsigned __far __pascal _lread(int file, void __far *to, unsigned count);
extern unsigned __far __pascal _lwrite(int file, const void __far *from, unsigned count);
extern void __far WinPrintf(char __far *format, ...);
extern void __far __cdecl Punt(char __far *message, ...);
extern void __far *mem_malloc(unsigned size, char __far *name);
extern void __far mem_free(void __far *block);

int __far DBPack(int database)
{
    char name[0x24 - 0x10];
    struct db_block block;
    struct db_header header;
    void __far *buffer;
    struct db_index __far *entry;
    char __far *temp;
    long waste, pos, where;
    int file, old, count;
    unsigned size;

    waste = openDBData[database].waste;
    WinPrintf("\nPacking database - %ld bytes currently wasted", waste);
    temp = "dbtmp.x00";
    file = _lcreat(temp, 0);
    if (file <= 0) {
        Punt("Cannot open temp pack file");
        return 0;
    }
    old = openDBData[database].data;
    count = openDBData[database].count;
    header.records = count;
    header.magic = 0x12345678L;
    buffer = mem_malloc(0xfde8, "buf");
    if (!buffer)
        Punt("Cannot allocate pack buffer");
    _lwrite(file, &header, 0xe);
    entry = openDBData[database].index;
    pos = 0;
    while (count--) {
        where = _llseek(old, entry->offset + 0xe, 0);
        _lread(old, &block, 0xa);
        size = block.size;
        _lread(old, buffer, size);
        WinPrintf("\nmoving %6u bytes from %8ld to %8ld", size + 0xa, where - 0xe, pos);
        _lwrite(file, &block, 0xa);
        _lwrite(file, buffer, size);
        entry->offset = pos;
        pos += size + 0xa;
        entry++;
    }
    sprintf(name, "%s.dat", (char __far *)openDBData[database].path);
    _lclose(old);
    _lclose(file);
    unlink(name);
    mem_free(buffer);
    rename(temp, name);
    openDBData[database].data = _lopen(name, 2);
    openDBData[database].end -= waste;
    openDBData[database].waste = 0;
    openDBData[database].writable = 1;
}
