// 7:84e0 MATCH flags=/AM /G2 /Ox /Gs size=98
extern int db_numOfHandles;
extern int db_cacheTable;
extern int __far db_handles[];
extern void __far __cdecl Punt(char __far *message, ...);
extern void __far DBDelete(int database, int id, int type);
extern void __far ch_RemoveEntry(int id, int type, int table);
extern int __far DBAdd(int database, int c, int d, int e, int id, int type, int f);

void __far db_ReplaceObject(int id, int type, int f, int c, int d, int e)
{
    DBDelete(db_handles[0], id, type);
    if (db_numOfHandles < 0)
        Punt("Unhook attempt with database closed");
    ch_RemoveEntry(id, type, db_cacheTable);
    DBAdd(db_handles[0], c, d, e, id, type, f);
}
