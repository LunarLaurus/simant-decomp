// 4:7c70 MATCH flags=/AM /G2 /Ox /Gs size=142
// Sends the command and writes what NetBIOS answered to the debug window. The table's row length is read from the code.
extern void __far __cdecl DebugWinPrintf(char __far *format, ...);
extern void __far NetBios(void __far *ncb);
extern void *memset(void *to, int value, unsigned size);
extern char __far NB_RETCODE[][60];

void __far NbHangUp(int lsn)
{
    unsigned char ncb[0x40];

    memset(ncb, 0, 0x40);
    ncb[0] = 0x12;
    ncb[2] = lsn;
    NetBios(ncb);
    DebugWinPrintf("NetBIOS: HangUp.\n");
    if (ncb[0x31] < 0x50)
        DebugWinPrintf("NetBIOS Final RetCode(%#x): %s\n", ncb[0x31], NB_RETCODE[ncb[0x31]]);
    else if (ncb[0x31] < 0xf0)
        DebugWinPrintf("NetBIOS Final RetCode(%#x): Adapter malfunction.\n", ncb[0x31]);
    else
        DebugWinPrintf("NetBIOS Final RetCode(%#x): %s\n", ncb[0x31], NB_RETCODE[ncb[0x31] - 0xa0]);
}
