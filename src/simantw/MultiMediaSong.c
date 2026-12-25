// 2:a1e2 MATCH flags=/AM /G2 /Ox /Gs size=51
// songsOnFlag is named by SIMANTW.SYM; the words of the record at 9:8d06 are in sounddata.h and every
// name there is a guess.
#include "sounddata.h"

extern int songsOnFlag;

int __far MultiMediaSong(void)
{
    if (songsOnFlag && songModule != 0 && songPaused != 0 && songBusy == 0 && songMore != 0)
        return 1;
    return 0;
}
