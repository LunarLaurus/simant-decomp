// 7:f424 MATCH flags=/AM /G2 /Ox /Gs size=15
extern void __far win_SetObjVisibleState(int obj, int visible);

void __far win_MakeObjInvisible(int obj)
{
    win_SetObjVisibleState(obj, 0);
}
