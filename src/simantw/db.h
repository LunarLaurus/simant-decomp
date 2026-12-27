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
    // STAND-IN: char[4], the start of the data file's header at +0x68 is unknown
    char f68[4];
    int records;
    long end;               /* where the next block of the data file goes */
    // STAND-IN: char[4], the rest of the data file's header at +0x72 is unknown
    char f72[4];
    int file;
    int data;               /* the open database file itself */
    int writable;
};

extern struct db_open __far openDBData[4];
