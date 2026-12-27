// 7:8b46 MATCH flags=/AM /G2 /Ox /Gs size=169
/* An open database's record of 0x7c bytes; the member names are guesses. */
struct db_data {
    char used;
    // STAND-IN: char[0x67], the record between the flag and the file header is unknown
    char f01[0x67];
    char header0[4];
    int count;
    // STAND-IN: char[4], part of the file header at +0x6e is unknown
    char f6e[4];
    long freed;
    // STAND-IN: char[2], two bytes between the header and the file handle are unknown
    char f76[2];
    int file;
    int writable;
};

struct db_entry {
    long offset;
};

struct db_block {
    // STAND-IN: char[6], the start of a stored block's header is unknown
    char f00[6];
    int size;
    // STAND-IN: char[2], the end of a stored block's header is unknown
    char f08[2];
};

extern struct db_data __far openDBData[4];
extern long __far __pascal _llseek(int file, long offset, int origin);
extern unsigned __far __pascal _lread(int file, void __far *to, unsigned count);
extern struct db_entry __far * __far FindIndex(int database, long id);
extern void __far DeleteCurrentIndex(int database);

extern int __far DBAdd(int database, int c, int d, int e, long id, int f);

int __far DBReplace(int database, int c, int d, int e, long id, int f)
{
    struct db_entry __far *entry;
    struct db_block block;
    int file;
    unsigned size;

    entry = FindIndex(database, id);
    if (entry) {
        file = openDBData[database].file;
        _llseek(file, entry->offset + 14, 0);
        _lread(file, &block, 10);
        size = block.size + 10;
        DeleteCurrentIndex(database);
        openDBData[database].count--;
        openDBData[database].freed += size;
        openDBData[database].writable = 1;
    }
    return DBAdd(database, c, d, e, id, f);
}
