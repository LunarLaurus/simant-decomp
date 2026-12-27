// 7:8426 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: first difference at byte 4: the program keeps id in di, the compiler in si (87 bytes against 88).
extern int db_numOfHandles;
extern int db_cacheTable;
extern void __far __cdecl Punt(char __far *message, ...);
extern int __far ch_LookUpId(unsigned id, int type, int table);
extern void __far mem_SetType(int handle, int type);

void __far db_ReleaseObject(unsigned id, int type)
{
    int handle;

    if (id < 30000) {
        if (db_numOfHandles < 0)
            Punt("Purge attempt with database closed");
        handle = ch_LookUpId(id, type, db_cacheTable);
        if (handle)
            mem_SetType(handle, 3);
        else
            Punt("Release %d %d not in cache! ", id, type);
    }
}
