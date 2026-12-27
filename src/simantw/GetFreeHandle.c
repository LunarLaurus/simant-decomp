// 7:8ec4 MATCH flags=/AM /G2 /Ox /Gs size=72
/* An open database's record of 0x7c bytes; only its first byte, nonzero while in use, is read here. */
struct db_data {
    char used;
    // STAND-IN: char[0x7b], the rest of the record is unknown
    char f01[0x7b];
};

extern struct db_data __far openDBData[4];

static int initialised;

int __far GetFreeHandle(void)
{
    int i;

    if (!initialised) {
        initialised = 1;
        for (i = 0; i < 4; i++)
            openDBData[i].used = 0;
    }
    for (i = 0; i < 4; i++) {
        if (!openDBData[i].used)
            return i;
    }
    return -1;
}
