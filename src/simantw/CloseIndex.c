// 7:9c44 MATCH flags=/AM /G2 /Oxaz /Gs size=223
// Writes a database's index to its .ndx file when it was changed, and frees it. Parameter and variable names are
// guesses.
#include "db.h"

extern int sprintf(char __far *buffer, const char __far *format, ...);
extern int __far __pascal _lcreat(const char __far *name, int attribute);
extern long __far __pascal _llseek(int file, long offset, int origin);
extern unsigned __far __pascal _lwrite(int file, const void __far *from, unsigned count);
extern int __far __pascal _lclose(int file);
extern void __far DosPunt(char __far *message);
extern void __far mem_free(void __far *block);

void __far CloseIndex(int database)
{
    char name[100];
    int file;

    sprintf(name, "%s.ndx", openDBData[database].path);
    if (openDBData[database].writable) {
        file = openDBData[database].file = _lcreat(name, 0);
        if (file <= 0)
            DosPunt("Index file missing");
        _llseek(file, 0L, 0);
        _lwrite(file, &openDBData[database].count, 0x14);
        if (openDBData[database].count)
            _lwrite(file, openDBData[database].index, openDBData[database].count * 8);
        _lclose(file);
    }
    if (openDBData[database].index)
        mem_free(openDBData[database].index);
}
