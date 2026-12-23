// 7:f414 MATCH flags=/AM /G2 /Ox /Gs size=15
extern void __far win_SetObjVisibleState(int obj, int visible);

void __far win_MakeObjVisible(int obj)
{
    win_SetObjVisibleState(obj, 1);
}
