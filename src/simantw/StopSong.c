// 2:8294 MATCH flags=/AM /G2 /Ox /Gs size=272
// The words of the record at 9:8d06 are in sounddata.h; every name is a guess.
#include "winapi.h"
#include "sounddata.h"

extern int __far __pascal GlobalPageUnlock(HANDLE selector);
extern int __far __pascal GlobalUnWire(HANDLE mem);
extern int __far __pascal CloseSound(void);
extern void __far __cdecl WinPrintf(char __far *format, ...);

void __far StopSong(void)
{
    FARPROC proc;
    long status;
    int error;

    if (songModule != 0 && songBusy == 0) {
        if (songPaused != 0) {
            proc = GetProcAddress(songModule, "mciSendCommand");
            WinPrintf("Midi: Close Device\n");
            if (proc)
                (*proc)(songMore, 0x804, 0L, (long __far *)&status);
            songMore = 0;
        } else {
            proc = GetProcAddress(songModule, "musStopMusic");
            if (proc) {
                error = (*proc)();
                if (error)
                    WinPrintf("SBPro Error(musStopMusic)(%u)\n", error);
            }
            proc = GetProcAddress(songModule, "musCloseDevice");
            if (proc)
                (*proc)();
            GlobalPageUnlock((HANDLE)((unsigned long)songData >> 16));
            GlobalUnWire((HANDLE)songPlaying);
            GlobalFree((HANDLE)songPlaying);
            songPlaying = 0;
            songData = 0;
        }
    } else
        CloseSound();
}
