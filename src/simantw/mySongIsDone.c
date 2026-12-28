// 2:a1a0 OPEN flags=/AM /G2 /Ox /Gs size=66
// returns, an if/else on a result variable and a nested form. songsOnFlag is named by SIMANTW.SYM; the words of the
// record at 9:8d06 are in sounddata.h and every name there is a guess.
// OPEN: DIFFERENT size differs: the object's function "_mySongIsDone" is 58 bytes, declared 66
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=8 size=8 slots=0 regs_local=2 regs_eval=0 bytes=18 (patch 0005)
#include "sounddata.h"
extern int songsOnFlag;

int __far mySongIsDone(void)
{
    return (songEnabled == 0) || (songsOnFlag == 0) ? 1 : (songModule != 0) && (songBusy == 0) && (songPaused == 0) ? songPlaying == 0 : 1;
}
