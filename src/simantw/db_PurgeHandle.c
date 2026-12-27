// 7:83b2 MATCH flags=/AM /G2 /Ox /Gs size=100
extern int db_numOfHandles;
extern int db_cacheTable;
extern void __far __cdecl Punt(char __far *message, ...);
extern void __far __cdecl WinPrintf(char __far *format, ...);
extern int __far ch_LookUpHandle(int handle, int table, int __far *id, int __far *type);
extern void __far ch_DeleteEntry(int id, int type, int table);
extern void __far mem_Free(int handle);

void __far db_PurgeHandle(int handle)
{
    int id, type;

    if (db_numOfHandles < 0)
        Punt("Purge attempt with database closed");
    if (ch_LookUpHandle(handle, db_cacheTable, &id, &type)) {
        ch_DeleteEntry(id, type, db_cacheTable);
        mem_Free(handle);
    } else {
        WinPrintf("\a\nPurge handle - handle not found!! handle=%p", handle);
    }
}
