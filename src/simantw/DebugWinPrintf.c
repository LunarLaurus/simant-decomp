// 2:6322 MATCH flags=/AM /G2 /Ox /Gs size=101
#include "winapi.h"

/* Set elsewhere in the module; the name is a guess. */
static int debugOutput = 0;

int __far __cdecl DebugWinPrintf(const char __far *format, ...)
{
    char buffer[512];

    if (debugOutput) {
        wvsprintf(buffer, format, &format + 1);
        if (buffer[0] == '\n')
            OutputDebugString("\r");
        OutputDebugString(buffer);
        if (buffer[lstrlen(buffer) - 1] == '\n')
            OutputDebugString("\r");
        return 1;
    }
    return 0;
}
