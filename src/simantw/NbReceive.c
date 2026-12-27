// 4:7b06 MATCH flags=/AM /G2 /Ox /Gs size=179
// Receives on a session. Parameter names and the offsets in the control block are read from the code. The frame holds
// 128 bytes, of which 64 are used.
extern void __far __cdecl DebugWinPrintf(char __far *format, ...);
extern void __far NetBios(void __far *ncb);
extern void *memset(void *to, int value, unsigned size);
extern char __far NB_RETCODE[][60];

int __far NbReceive(int lsn, void __far *buffer, int __far *length)
{
    unsigned char ncb[0x80];

    memset(ncb, 0, 0x40);
    ncb[0] = 0x15;
    ncb[2] = lsn;
    *(void __far * *)(ncb + 4) = buffer;
    *(int *)(ncb + 8) = *length;
    NetBios(ncb);
    DebugWinPrintf("NetBIOS: Receive.\n");
    if (ncb[0x31] < 0x50)
        DebugWinPrintf("NetBIOS Final RetCode(%#x): %s\n", ncb[0x31], NB_RETCODE[ncb[0x31]]);
    else if (ncb[0x31] < 0xf0)
        DebugWinPrintf("NetBIOS Final RetCode(%#x): Adapter malfunction.\n", ncb[0x31]);
    else
        DebugWinPrintf("NetBIOS Final RetCode(%#x): %s\n", ncb[0x31], NB_RETCODE[ncb[0x31] - 0xa0]);
    *length = *(int *)(ncb + 8);
    return ncb[0x31];
}
