// 7:8df8 MATCH flags=/AM /G2 /Ox /Gs size=95
/* An open database's record of 0x7c bytes; the member names are guesses. */
struct db_data {
    char used;
    // STAND-IN: char[0x67], the record between the flag and the file header is unknown
    char f01[0x67];
    char header[14];
    // STAND-IN: char[2], two bytes between the header and the file handle are unknown
    char f76[2];
    int file;
    int writable;
};

extern struct db_data __far openDBData[4];
extern long __far __pascal _llseek(int file, long offset, int origin);
extern unsigned __far __pascal _lwrite(int file, const void __far *from, unsigned count);
extern int __far __pascal _lclose(int file);
extern void __far CloseIndex(int database);

void __far CloseDB(int database)
{
    int file = openDBData[database].file;

    if (openDBData[database].writable) {
        _llseek(file, 0L, 0);
        _lwrite(file, openDBData[database].header, 14);
    }
    _lclose(file);
    CloseIndex(database);
    openDBData[database].used = 0;
}
