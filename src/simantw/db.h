/* The open database records (openDBData, SIMANTW.SYM) and their index entries. Every member name is a guess. */
struct db_index {
    long offset;
    int id;
    unsigned char type;
    unsigned char flags;    /* bit 0: stored packed, bit 2: not unpacked; guesses */
};

struct db_open {
    // STAND-IN: char[0x50], path and state at the start of the record are unknown
    char path[0x50];
    struct db_index __far *index;
    int count;              /* the 0x14 bytes from here are the .ndx file's header */
    int f56;
    long f58, f5c, f60;
    int f64, f66;
    long magic;             /* the data file's header, 0xe bytes from here: 0x12345678 */
    int records;
    long end;               /* where the next block of the data file goes */
    long waste;             /* bytes of the data file no longer used */
    int file;
    int data;               /* the open database file itself */
    int writable;
};

extern struct db_open __far openDBData[4];
