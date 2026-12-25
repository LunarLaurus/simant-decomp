// 2:7ebe MATCH flags=/AM /G2 /Ox /Gs size=44
// The words at 9:8d08 to 9:8d1c are not named by SIMANTW.SYM; every name is a guess.
static int __far songOpen;
static int __far songPaused;
static int __far songBusy;
// STAND-IN: int[7], unused words at +0x06 of the record at 9:8d08, what they hold is unknown
static int __far songUnknown[7];
static int __far songPlaying;

int __far snd_IsSongDone(void)
{
    if (songOpen != 0 && songBusy == 0 && songPaused == 0)
        return songPlaying == 0;
    return 1;
}
