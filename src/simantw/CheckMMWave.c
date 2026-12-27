// 2:7766 MATCH flags=/AM /G2 /Ox /Gs size=168
#include "winapi.h"

extern int __far __cdecl access(const char __far *path, int mode);
extern unsigned strlen(const char *s);

static HANDLE __far mmSystem;

static __inline int DeviceCount(void)
{
    FARPROC count = GetProcAddress(mmSystem, "waveOutGetNumDevs");

    return count ? count() : 0;
}

HANDLE __far CheckMMWave(void)
{
    char path[256];

    GetWindowsDirectory(path, 256);
    if (path[strlen(path) - 1] == '\\')
        lstrcat(path, "system\\mmsystem.dll");
    else
        lstrcat(path, "\\system\\mmsystem.dll");
    if (!access(path, 0)) {
        mmSystem = LoadLibrary("MMSYSTEM.DLL");
        if (mmSystem >= 32 && DeviceCount())
            return mmSystem;
    }
    return 0;
}
