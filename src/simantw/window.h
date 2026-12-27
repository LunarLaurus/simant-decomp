/* The window record that win_handles (SIMANTW.SYM, DGROUP 0xce9a) points to. Only the object count at +0x0c and the
   object pointers from +0x2c are known to be read; every name and type is a guess. */
struct window {
    int f00, f02, f04, f06, f08, f0a;
    int count;
    // STAND-IN: int[15], unused words at +0x0e of the window record, what they hold is unknown
    int f0e[15];
    void __far *objects[1];
};

extern struct window __far *win_handles[];
/* The window an object id belongs to: the high byte of the id. */
static __inline struct window __far *WinOf(int obj)
{
    return win_handles[obj >> 8];
}

extern void __far __cdecl Punt(char __far *message, ...);
