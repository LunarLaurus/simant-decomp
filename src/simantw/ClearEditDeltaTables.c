// 3:0a82 MATCH flags=/AM /G2 /Ox /Ow /Gs size=247
// Allocates the edit window's two delta tables afresh, one entry to a tile. The names of the tables and of their
// handles are guesses: SIMANTW.SYM names nothing nearer than colorValue.
// STAND-IN: int __far [], the two handles at colorValue[166] and [167]; they are variables of their own, unnamed
extern int __far colorValue[];
extern int __far editBufInvalidFlag;
extern int editWidth, editHeight;
extern int __far mem_Alloc(long size, int type, char __far *name);
extern void __far * __far mem_Lock(int mem);
extern void __far mem_Unlock(int mem);
extern void __far mem_Free(int mem);
extern void __far *_fmemset(void __far *to, int value, unsigned count);

static unsigned char __far *tiles = 0;
static unsigned char __far *life = 0;

static __inline void Discard(int __far *handle)
{
    if (*handle) {
        mem_Unlock(*handle);
        mem_Free(*handle);
        *handle = 0;
    }
}

void __far ClearEditDeltaTables(void)
{
    Discard(&colorValue[166]);
    Discard(&colorValue[167]);
    colorValue[166] = mem_Alloc((long)editWidth * editHeight, 1, "editdisptile");
    tiles = mem_Lock(colorValue[166]);
    colorValue[167] = mem_Alloc((long)editWidth * editHeight * 2, 1, "editdisplife");
    life = mem_Lock(colorValue[167]);
    _fmemset(life, -1, editWidth * editHeight * 2);
    editBufInvalidFlag = 0;
}
