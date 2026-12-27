// 7:8542 MATCH flags=/AM /G2 /Ox /Gs size=72
extern int db_numOfHandles;
extern int db_cacheTable;
extern int __far db_handles[];
extern void __far __cdecl Punt(char __far *message, ...);
extern void __far ch_RemoveEntry(int a, int b, int table);
extern int __far DBAdd(int handle, int c, int d, int e, int a, int b, int f);

int __far db_SaveObject(int a, int b, int f, int c, int d, int e)
{
    if (db_numOfHandles < 0)
        Punt("Unhook attempt with database closed");
    ch_RemoveEntry(a, b, db_cacheTable);
    return DBAdd(db_handles[0], c, d, e, a, b, f);
}
