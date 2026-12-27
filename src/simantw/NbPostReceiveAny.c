// 4:7bba MATCH flags=/AM /G2 /Ox /Gs size=181
// Posts a receive for any name. The control block stays in the module, for the post routine.
extern void __far __cdecl DebugWinPrintf(char __far *format, ...);
extern void __far NetBios(void __far *ncb);
extern void *memset(void *to, int value, unsigned size);
extern char __far NB_RETCODE[][60];

static unsigned char ncb[0x40];

int __far NbPostReceiveAny(int num, void __far *buffer, int length, void (__far *post)(void))
{
    memset(ncb, 0, 0x40);
    ncb[0] = 0x96;
    ncb[3] = num;
    *(void __far * *)(ncb + 4) = buffer;
    *(int *)(ncb + 8) = length;
    *(void (__far * *)(void))(ncb + 0x2c) = post;
    NetBios(ncb);
    DebugWinPrintf("NetBIOS: PostReceiveAny.\n");
    if (ncb[1] < 0x50)
        DebugWinPrintf("NetBIOS RetCode(%#x): %s\n", ncb[1], NB_RETCODE[ncb[1]]);
    else if (ncb[1] < 0xf0)
        DebugWinPrintf("NetBIOS RetCode(%#x): Adapter malfunction.\n", ncb[1]);
    else
        DebugWinPrintf("NetBIOS RetCode(%#x): %s\n", ncb[1], NB_RETCODE[ncb[1] - 0xa0]);
    return ncb[1];
}
