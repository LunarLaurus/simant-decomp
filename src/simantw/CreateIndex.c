// 7:9b48 MATCH flags=/AM /G2 /Oxaz /Gs size=251
// Creates a database's .ndx file and its empty index. Parameter and variable names are guesses.
#include "db.h"

extern int errno;
extern int sprintf(char __far *buffer, const char __far *format, ...);
extern int __far __pascal _lcreat(const char __far *name, int attribute);
extern unsigned __far __pascal _lwrite(int file, const void __far *from, unsigned count);
extern int __far __pascal _lclose(int file);
extern void __far DosPunt(char __far *message, ...);
extern void __far *mem_malloc(unsigned size, char __far *name);

void __far CreateIndex(char __far *base, int database)
{
    char name[100];
    int file;
    int size;

    sprintf(name, "%s.ndx", base);
    file = openDBData[database].file = _lcreat(name, 0);
    if (file <= 0)
        DosPunt("Can't create index file", (char __far *)name, errno);
    openDBData[database].count = 0;
    openDBData[database].f56 = 0;
    openDBData[database].f58 = 0;
    openDBData[database].f5c = 0;
    openDBData[database].f60 = 0;
    openDBData[database].f64 = 0;
    openDBData[database].f66 = 0;
    _lwrite(file, &openDBData[database].count, 0x14);
    size = openDBData[database].count * 8;
    if (size)
        openDBData[database].index = (struct db_index __far *)mem_malloc(size, "index");
    else
        openDBData[database].index = 0;
    _lclose(file);
}
