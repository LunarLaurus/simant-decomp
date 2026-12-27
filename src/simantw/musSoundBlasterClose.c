// 2:7eea MATCH flags=/AM /G2 /Ox /Gs size=100
#include "winapi.h"

extern void __far __pascal GlobalPageUnlock(unsigned selector);
extern void __far __pascal GlobalUnWire(HANDLE memory);
extern HANDLE __far __pascal GlobalFree(HANDLE memory);

/* The sound module's handle and its device's memory, in the order the program keeps them; the names are guesses. */
static struct {
    HANDLE driver;
    // STAND-IN: char[0x12], data between the module handle and the memory handle is unknown
    char f02[0x12];
    HANDLE memory;
    void __far *locked;
} __far sound;

void __far musSoundBlasterClose(void)
{
    FARPROC close = GetProcAddress(sound.driver, "musCloseDevice");

    if (close)
        close();
    GlobalPageUnlock((unsigned)((unsigned long)sound.locked >> 16));
    GlobalUnWire(sound.memory);
    GlobalFree(sound.memory);
    sound.memory = 0;
    sound.locked = 0;
}
