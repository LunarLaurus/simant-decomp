// 7:8416 MATCH flags=/AM /G2 /Ox /Gs size=15
extern void __far mem_SetType(int handle, int type);

void __far db_ReleaseHandle(int handle)
{
    mem_SetType(handle, 3);
}
