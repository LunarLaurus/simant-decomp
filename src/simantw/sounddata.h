/* The record at 9:8d08 that the sound functions read. SIMANTW.SYM does not name these words; every name is a guess
   (the first is the handle of the multimedia library, so it is also a flag). Each file that includes this header gets
   its own copy as static far data, which the gate checks as the module's own data. */
static unsigned int __far songModule;    /* 9:8d08 */
static int __far songPaused;             /* 9:8d0a */
static int __far songBusy;               /* 9:8d0c */
// STAND-IN: int[7], unused words at +0x06 of the record at 9:8d08, what they hold is unknown
static int __far songUnknown[7];
static int __far songPlaying;            /* 9:8d1c */
