// 2:7ebe OPEN flags=/AM /G2 /Ox /Gs size=44
// OPEN: first difference is the data layout: the exe reads the words at 9:8d08, 9:8d0a, 9:8d0c and 9:8d1c (not named
// by SIMANTW.SYM) through one segment word of DGROUP (mov es, [0xbf78]). Four separate statics gave "the module's
// data starts at 8d14 by one use and 8d08 by another" (the compiler drops the unused statics between them), and a
// static struct with filler words gave a segment fixup where the program has none. Every name is a guess.
static int __far songOpen;
static int __far songPaused;
static int __far songBusy;
static int __far songPlaying;

int __far snd_IsSongDone(void)
{
    if (songOpen != 0 && songBusy == 0 && songPaused == 0)
        return songPlaying == 0;
    return 1;
}
