// 4:7d3e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "GTCLIENTWNDPROC" is 130 bytes, declared 138
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=48 size=8 slots=3 regs_local=0 regs_eval=1 bytes=91 (patch 0005)
extern int __far theDDEDataH;
static int g_1048_2066;
static int g_1048_2068;
extern int __far __cdecl DebugWinPrintf(const char __far *format, ...);

void __far __pascal GTCLIENTWNDPROC(int a1, int a2, int a3, int a4)
{
    unsigned char l102[256];

    switch (a4) {
    case 0x3e4:
        DebugWinPrintf((char *)"Client: WM_DDE_ACK\n\r");
        if (*(int *)&g_1048_2066 != 0) {
            *(int *)&g_1048_2068 = a3;
            _WSPRINTF((char *)"Tempo: %lu %#lx\n", l102);
            DebugWinPrintf(l102);
            return;
        }
        break;
    case 0x3e5:
        DebugWinPrintf((char *)"Client: WM_DDE_DATA\n");
        *(int __far *)&theDDEDataH = a1;
        return;
    }
    DEFWINDOWPROC(0, a1, a2, a3, a4);
}
