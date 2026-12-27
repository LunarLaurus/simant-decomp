// 7:9a86 MATCH flags=/AM /G2 /Oxaz /Gs size=194
// Reads a database's index from its .ndx file. Parameter and variable names are guesses.
#include "db.h"

extern int sprintf(char __far *buffer, const char __far *format, ...);
extern int __far __pascal _lopen(const char __far *name, int mode);
extern unsigned __far __pascal _lread(int file, void __far *to, unsigned count);
extern int __far __pascal _lclose(int file);
extern void __far DosPunt(char __far *message, ...);
extern void __far __cdecl Punt(char __far *message, ...);
extern void __far *mem_malloc(unsigned size, char __far *name);

void __far OpenIndex(char __far *base, int database)
{
    char name[100];
    int file;
    int size;
    struct db_index __far *index;

    sprintf(name, "%s.ndx", base);
    file = openDBData[database].file = _lopen(name, 2);
    if (file <= 0)
        DosPunt("Index file missing");
    _lread(file, &openDBData[database].count, 0x14);
    size = openDBData[database].count * 8;
    index = openDBData[database].index = (struct db_index __far *)mem_malloc(size, name);
    if (!index)
        Punt("Not enough memory to read index file in.");
    _lread(file, index, size);
    _lclose(file);
}
