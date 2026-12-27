// 7:8292 MATCH flags=/AM /G2 /Oxaz /Gs size=188
// Gets an object from the cache, or loads it from the first open database that holds it. Parameter and variable
// names are guesses.
extern int db_numOfHandles;
extern int db_cacheTable;
extern int __far db_handles[];
extern void __far __cdecl Punt(char __far *message, ...);
extern int __far __cdecl WinPrintf(char __far *format, ...);
extern int __far ch_LookUpId(int id, int type, int table);
extern int __far ch_AddEntry(int id, int type, int table, int handle);
extern int __far DBRecall(int database, int id, int type, int __far *size);
extern void __far mem_SetType(int handle, int kind);

int __far db_LoadObject(int id, int type, int kind)
{
    int handle;
    int i;
    int size;
    int loaded;

    if (db_numOfHandles <= 0)
        Punt("Load attempt with database closed");
    handle = ch_LookUpId(id, type, db_cacheTable);
    if (!handle) {
        for (i = 0; i < db_numOfHandles; i++) {
            loaded = DBRecall(db_handles[i], id, type, &size);
            if (loaded) {
                if (!ch_AddEntry(id, type, db_cacheTable, loaded))
                    Punt("Cache table full, can't load object");
                return loaded;
            }
        }
        WinPrintf("Memory full or object missing - cannot load object:id=%d, type=%d\n", id, type);
        return 0;
    }
    mem_SetType(handle, kind);
    return handle;
}
