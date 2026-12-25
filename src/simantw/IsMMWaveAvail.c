// 2:773c MATCH flags=/AM /G2 /Ox /Gs size=42
// GetProcAddress is KERNEL.50 in the exe's import. The module handle at 9:8d08 is not named by
// SIMANTW.SYM; its name and type are guesses.
#include "winapi.h"

static HANDLE __far mmModule;

int __far IsMMWaveAvail(void)
{
    FARPROC proc = GetProcAddress(mmModule, "waveOutGetNumDevs");

    if (proc != 0)
        return proc();
    return 0;
}
