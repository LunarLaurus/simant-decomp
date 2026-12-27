// 4:7370 MATCH flags=/AM /G2 /Ox /Gs size=100
extern char __far NB_RETCODE[][0x3c];
extern void __far __cdecl DebugWinPrintf(char __far *format, ...);

/* Return codes from 0xf0 up follow the first 0x50 names in the table. */
void __far NbFinalStatus(unsigned char __far *ncb)
{
    /* A word with the code in its low byte; why the program keeps it so is unknown. */
    union { unsigned char b; int w; } code;

    code.b = ncb[0x31];

    if (code.b < 0x50)
        DebugWinPrintf("NetBIOS Final RetCode(%#x): %s\n", code.b, (char __far *)NB_RETCODE[code.b]);
    else if (ncb[0x31] < 0xf0)
        DebugWinPrintf("NetBIOS Final RetCode(%#x): Adapter malfunction.\n", code.b);
    else
        DebugWinPrintf("NetBIOS Final RetCode(%#x): %s\n", code.b, (char __far *)NB_RETCODE[code.b - 0xa0]);
}
