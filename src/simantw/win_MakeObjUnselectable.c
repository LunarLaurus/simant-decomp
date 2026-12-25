// 7:ea30 MATCH flags=/AM /G2 /Ox /Gs size=46
// The object record's field names and the type of its flag bytes are guesses; only
// the bytes at +0x24 and +0x25 are known to be read here.
struct obj {
    int f00, f02, f04, f06, f08, f0a, f0c, f0e, f10, f12, f14, f16, f18, f1a, f1c, f1e, f20, f22;
    unsigned char flags;
    unsigned char flags2;
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern struct obj __far * __far win_ObjAddr(int obj);

void __far win_MakeObjUnselectable(int obj)
{
    win_LockWin(obj);
    win_ObjAddr(obj)->flags &= ~2;
    win_UnlockWin(obj);
}
