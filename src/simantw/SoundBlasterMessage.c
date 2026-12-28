// 2:802c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SoundBlasterMessage" is 100 bytes, declared 296
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=75 size=196 slots=13 regs_local=0 regs_eval=0 bytes=53 (patch 0005)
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

void __far SoundBlasterMessage(void)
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
