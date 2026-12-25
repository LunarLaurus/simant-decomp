// 7:e9c4 MATCH flags=/AM /G2 /Ox /Gs size=62
// The object record's field names are guesses; only the flag bits at +0x24 and +0x25 are known to be used.
// Assigning a bit-field from a variable is what gives the exe's xor-and-xor sequence.
struct obj {
    int f00, f02, f04, f06, f08, f0a, f0c, f0e, f10, f12, f14, f16, f18, f1a, f1c, f1e, f20, f22;
    unsigned bit0 : 1;
    unsigned selectable : 1;
    unsigned bit2 : 1;
    unsigned autoToggle : 1;
    unsigned bit4 : 1;
    unsigned bit5 : 1;
    unsigned bit6 : 1;
    unsigned bit7 : 1;
    unsigned bit8 : 1;
    unsigned bit9 : 1;
    unsigned bit10 : 1;
    unsigned selFlash : 1;
    unsigned bit12 : 1;
    unsigned bit13 : 1;
    unsigned bit14 : 1;
    unsigned bit15 : 1;
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern struct obj __far * __far win_ObjAddr(int obj);

void __far win_SetObjSelectableState(int obj, int state)
{
    struct obj __far *o;

    win_LockWin(obj);
    o = win_ObjAddr(obj);
    o->selectable = state;
    win_UnlockWin(obj);
}
