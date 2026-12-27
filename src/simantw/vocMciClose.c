// 2:7fb2 MATCH flags=/AM /G2 /Ox /Gs size=122
#include "winapi.h"

/* The wave device's state, in the order the program keeps it; the names are guesses. */
static struct {
    HANDLE module;
    // STAND-IN: char[0xa], data between the module handle and the device handle is unknown
    char f02[0xa];
    unsigned device;
    // STAND-IN: char[4], data between the device handle and the use count is unknown
    char f0e[4];
    int uses;
} __far wave;

static int bufferLocked, headerLocked;

void __far vocMciClose(HANDLE buffer, HANDLE header)
{
    if (headerLocked) {
        GlobalUnlock(header);
        GlobalFree(header);
        headerLocked = 0;
    }
    if (bufferLocked) {
        GlobalUnlock(buffer);
        GlobalFree(buffer);
        bufferLocked = 0;
    }
    if (--wave.uses == 0) {
        FARPROC close = GetProcAddress(wave.module, "waveOutClose");

        if (close)
            close(wave.device);
        wave.device = 0;
    }
}
