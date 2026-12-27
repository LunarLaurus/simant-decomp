// 4:75b0 MATCH flags=/AM /G2 /Ox /Ow /Gs size=206
/* The NetBIOS control block; the member names are those of the NetBIOS documentation. */
struct ncb {
    unsigned char command;
    unsigned char retcode;
    unsigned char lsn;
    unsigned char num;
    void __far *buffer;
    int length;
    unsigned char callName[16];
    unsigned char name[16];
    unsigned char rto;
    unsigned char sto;
    void (__far *post)(void);
    unsigned char lanaNum;
    unsigned char cmdCplt;
    unsigned char reserve[14];
};

extern char __far NB_RETCODE[][0x3c];
extern void __far NetBios(struct ncb __far *block);
extern void __far __cdecl DebugWinPrintf(char __far *format, ...);
extern void *memset(void *to, int value, unsigned count);
extern unsigned _fstrlen(const char __far *string);
extern void __far *_fmemcpy(void __far *to, const void __far *from, unsigned count);

unsigned char __far NbAddName(char __far *name)
{
    struct ncb block;
    int length;

    memset(&block, 0, sizeof block);
    block.command = 0x30;
    memset(block.name, ' ', 16);
    length = _fstrlen(name);
    if (length > 16)
        length = 16;
    _fmemcpy(block.name, name, length);
    block.name[15] = 0;
    NetBios(&block);
    DebugWinPrintf("NetBIOS: AddName.\n");
    if (block.cmdCplt < 0x50)
        DebugWinPrintf("NetBIOS Final RetCode(%#x): %s\n", block.cmdCplt, (char __far *)NB_RETCODE[block.cmdCplt]);
    else if (block.cmdCplt < 0xf0)
        DebugWinPrintf("NetBIOS Final RetCode(%#x): Adapter malfunction.\n", block.cmdCplt);
    else
        DebugWinPrintf("NetBIOS Final RetCode(%#x): %s\n", block.cmdCplt, (char __far *)NB_RETCODE[block.cmdCplt - 0xa0]);
    return block.num;
}
