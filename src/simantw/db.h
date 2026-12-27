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
    // STAND-IN: char[0x0e], the record between the .ndx header and the file handle is unknown
    char f68[0x0e];
    int file;
    int data;               /* the open database file itself */
    int writable;
};

extern struct db_open __far openDBData[4];
