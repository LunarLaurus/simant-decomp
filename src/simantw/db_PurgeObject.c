// 7:834e MATCH flags=/AM /G2 /Ox /Gs size=99
extern int db_numOfHandles;
extern int db_cacheTable;
extern void __far __cdecl Punt(char __far *message, ...);
extern int __far ch_LookUpId(int id, int type, int table);
extern void __far ch_DeleteEntry(int id, int type, int table);
extern void __far mem_Free(int handle);

void __far db_PurgeObject(int id, int type)
{
    int handle;

    if (db_numOfHandles < 0)
        Punt("Purge attempt with database closed");
    handle = ch_LookUpId(id, type, db_cacheTable);
    if (handle) {
        ch_DeleteEntry(id, type, db_cacheTable);
        mem_Free(handle);
    } else {
        Punt("PurgeObject: object not found(%d)(%d)", id, type);
    }
}
