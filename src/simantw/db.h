/* The open database records (openDBData, SIMANTW.SYM) and their index entries. Every member name is a guess. */
struct db_index {
    long offset;
    int id;
    unsigned char type;
    char pad;
};

struct db_open {
    // STAND-IN: char[0x50], path and state at the start of the record are unknown
    char path[0x50];
    struct db_index __far *index;
    int count;
    // STAND-IN: char[0x20], the rest of the stored header at +0x56 is unknown
    char f56[0x20];
    int file;
    // STAND-IN: char[2], two bytes before the writable flag are unknown
    char f78[2];
    int writable;
};

extern struct db_open __far openDBData[4];
