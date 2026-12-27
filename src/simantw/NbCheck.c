// 4:7cfe MATCH flags=/AM /G2 /Ox /Gs size=64
extern void __far __cdecl DebugWinPrintf(char __far *format, ...);
extern void __far NetBios(void __far *ncb);
extern void *memset(void *to, int value, unsigned size);

/* A NetBIOS control block of 0x40 bytes: command 0x7f is invalid, and error 3 says an adapter answered. */
int __far NbCheck(void)
{
    char ncb[0x40];

    memset(ncb, 0, 0x40);
    ncb[0] = 0x7f;
    NetBios(ncb);
    if (ncb[0x31] != 3) {
        DebugWinPrintf("NetBIOS not loaded (No response from Int5C).\n");
        return 0;
    }
    return 1;
}
