// 7:81ac OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 148 bytes, the program 146: the compiler keeps name in di, the program reads it each time.
extern int db_numOfHandles;
extern int db_cacheTable;
extern int __far db_handles[];
extern int sprintf(char __far *buffer, const char __far *format, ...);
extern int access(const char __far *path, int mode);
extern int __far ch_CreateTable(int size);
extern int __far OpenDB(char __far *name);
extern void __far __cdecl Punt(char __far *message, ...);

/* Cleared when a database is set; the name is a guess. */
static int cacheStale = 1;

int __far db_SetDataBase(char __far *name)
{
    char path[32];
    int handle;

    sprintf(path, "%s.dat", name);
    if (!access(path, 0)) {
        cacheStale = 0;
        if (!db_cacheTable)
            db_cacheTable = ch_CreateTable(0);
        db_handles[db_numOfHandles] = OpenDB(name);
        handle = db_handles[db_numOfHandles++];
        if (handle < 0)
            Punt("Cannot open database %s", name);
        return handle;
    }
    return -1;
}
