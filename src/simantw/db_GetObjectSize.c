// 7:823e MATCH flags=/AM /G2 /Ox /Gs size=84
extern int db_numOfHandles;
extern int __far db_handles[];
extern int __far DBRecall(int database, int id, int type, int __far *size);
extern void __far mem_Free(int handle);

int __far db_GetObjectSize(int id, int type)
{
    int i;
    int size;
    int handle;

    for (i = 0; i < db_numOfHandles; i++) {
        handle = DBRecall(db_handles[i], id, type, &size);
        if (handle) {
            mem_Free(handle);
            return size;
        }
    }
    return 0;
}
