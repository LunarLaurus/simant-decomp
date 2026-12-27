// 4:7706 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: same size and instructions; this build reserves 128 bytes of stack against 64 (byte 1).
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

extern char __far NB_RETCODE[][60];
static char __far finalRetcode[240][60];
extern void __far NetBios(struct ncb __far *block);
extern void __far __cdecl DebugWinPrintf(char __far *format, ...);
extern void *memset(void *to, int value, unsigned count);

void __far NbSend(void __far *buffer, int length, int session)
{
    struct ncb block;

    memset(&block, 0, sizeof block);
    block.command = 0x14;
    block.lsn = session;
    block.buffer = buffer;
    block.length = length;
    NetBios(&block);
    DebugWinPrintf("NetBIOS: Send.\n");
    if (block.cmdCplt < 0x50)
        DebugWinPrintf("NetBIOS Final RetCode(%#x): %s\n", block.cmdCplt, NB_RETCODE[block.cmdCplt]);
    else if (block.cmdCplt < 0xf0)
        DebugWinPrintf("NetBIOS Final RetCode(%#x): Adapter malfunction.\n", block.cmdCplt);
    else
        DebugWinPrintf("NetBIOS Final RetCode(%#x): %s\n", block.cmdCplt, finalRetcode[block.cmdCplt]);
}
