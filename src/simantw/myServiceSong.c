// 2:a216 OPEN flags=/AM /G2 /Ox /Gs
// Lets Windows run while a song plays.
//
// OPEN: 80 bytes, the program has 78. The program loads ES for the four flags from the selector word in DGROUP; this
// loads it through AX. Tried: an array of the module's own, sized and unsized array, inline helpers, /Ox /Ow, /Oxaz.
// DISTANCE order=6 size=2 slots=0 regs_local=0 regs_eval=0 bytes=47
#include "winapi.h"

struct message {
    char bytes[0x12];       /* a Windows MSG */
};

extern int songsOnFlag;
extern int __far colorValue[168];    /* the four tested are elements 49 to 52; SIMANTW.SYM names nothing nearer */

extern int __far __pascal PeekMessage(void __far *message, HWND window, unsigned first, unsigned last,
                                      unsigned remove);

static __inline int SongPlaying(void)
{
    if (songsOnFlag && colorValue[49] && colorValue[50] && !colorValue[51] && colorValue[52])
        return 1;
    return 0;
}

void __far myServiceSong(void)
{
    struct message message;

    if (SongPlaying())
        PeekMessage(&message, 0, 0, 0, 0);
}
