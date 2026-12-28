// 4:7d3e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "GTCLIENTWNDPROC" is 104 bytes, declared 138
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=38 size=34 slots=7 regs_local=0 regs_eval=1 bytes=71 (patch 0005)
extern int __far theDDEDataH;
static int DAT_1048_2066;
static int DAT_1048_2068;
extern int __far __cdecl DebugWinPrintf(const char __far *format, ...);

void __far __pascal GTCLIENTWNDPROC(int param_1, int param_2, int param_3, int param_4)
{
    char local_102[256];

    switch (param_4) {
    case 0x3e4:
        DebugWinPrintf((char *)"Client: WM_DDE_ACK\n\r");
        if (*(int *)&DAT_1048_2066 == 0) {
            break;
        }
        *(int *)&DAT_1048_2068 = param_3;
        _WSPRINTF((char *)"Tempo: %lu %#lx\n", local_102);
        DebugWinPrintf(local_102);
        return;
    case 0x3e5:
        DebugWinPrintf((char *)"Client: WM_DDE_DATA\n");
        *(int __far *)&theDDEDataH = param_1;
        return;
    }
}
