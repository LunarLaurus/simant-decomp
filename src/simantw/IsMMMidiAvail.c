// 2:7712 MATCH flags=/AM /G2 /Ox /Gs size=42
// GetProcAddress is KERNEL.50 in the exe's import. The module handle is the word at 9:8d08, the second of the record at
// 9:8d06 (sounddata.h; not named by SIMANTW.SYM, so its name and type are guesses).
#include "winapi.h"
#include "sounddata.h"

int __far IsMMMidiAvail(void)
{
    FARPROC proc = GetProcAddress(songModule, "midiOutGetNumDevs");

    if (proc != 0)
        return proc();
    return 0;
}
