// 2:a1a0 OPEN flags=/AM /G2 /Ox /Gs size=66
// OPEN: first difference is the code layout (the data reads match): the exe puts the "return 1" block (mov bx, 1)
// after the module, busy and paused tests and the playing test last; the compiler puts it last. Tried: early
// returns, an if/else on a result variable and a nested form. songsOnFlag is named by SIMANTW.SYM; the words of the
// record at 9:8d06 are in sounddata.h and every name there is a guess.
// DISTANCE order=10 size=0 slots=0 regs_local=1 regs_eval=0 bytes=21 (patch 0005)
#include "sounddata.h"

extern int songsOnFlag;

int __far mySongIsDone(void)
{
    int done;

    if (songEnabled == 0 || songsOnFlag == 0)
        return 1;
    if (songModule != 0 && songBusy == 0 && songPaused == 0)
        done = songPlaying == 0;
    else
        done = 1;
    return done;
}
