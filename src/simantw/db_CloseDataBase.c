// 7:84a4 MATCH flags=/AM /G2 /Ox /Gs size=60
extern int db_numOfHandles;
extern int db_cacheTable;
extern int __far db_handles[];
extern void __far CloseDB(int handle);
extern void __far ch_PurgeCache(int table);

void __far db_CloseDataBase(void)
{
    while (db_numOfHandles > 0)
        CloseDB(db_handles[--db_numOfHandles]);
    ch_PurgeCache(db_cacheTable);
    db_cacheTable = 0;
}
