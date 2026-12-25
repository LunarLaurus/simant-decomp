// 7:bb64 MATCH flags=/AM /G2 /Ox /Gs size=47
// The object record's type and the parameter names are guesses.
struct obj;

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern struct obj __far * __far win_ObjAddr(int obj);
extern void __far win_DrawObjectI(struct obj __far *o);

void __far win_DrawObjectNum(int obj)
{
    win_LockWin(obj);
    win_DrawObjectI(win_ObjAddr(obj));
    win_UnlockWin(obj);
}
