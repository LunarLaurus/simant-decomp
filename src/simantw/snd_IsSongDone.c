// 2:7ebe MATCH flags=/AM /G2 /Ox /Gs size=44
// The words of the record at 9:8d06 are in sounddata.h; every name is a guess.
#include "sounddata.h"

int __far snd_IsSongDone(void)
{
    if (songModule != 0 && songBusy == 0 && songPaused == 0)
        return songPlaying == 0;
    return 1;
}
