// 3:a4bc MATCH flags=/AM /G2 /Ox /Gs size=97
extern void __far __cdecl WinPrintf(char __far *format, ...);
static int rain[15];
#define TAIL if (count <= 14) { WinPrintf("%s", name); for (i = 0; i <= 14; i++) WinPrintf("(%d)", rain[i]); WinPrintf("\n"); return 1; } return 0;

int __far CheckRainArray(char __far *name)
{
    int count = 0;
    int *p;
    int i;

    for (p = rain; p <= &rain[14]; p++) {
        if (*p != -1)
            break;
        count++;
    }
    TAIL
}
