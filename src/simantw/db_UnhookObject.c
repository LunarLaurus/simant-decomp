// 7:847e MATCH flags=/AM /G2 /Ox /Gs size=38
extern int db_numOfHandles;
extern int db_cacheTable;
extern void __far __cdecl Punt(char __far *message, ...);
extern void __far ch_RemoveEntry(long key, int table);

void __far db_UnhookObject(long key)
{
    if (db_numOfHandles < 0)
        Punt("Unhook attempt with database closed");
    ch_RemoveEntry(key, db_cacheTable);
}
