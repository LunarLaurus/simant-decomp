/* The record at 9:8d06 that the sound functions read. SIMANTW.SYM does not name these words; every name is a guess
   (songModule is the handle of the multimedia library, so it is also a flag). Each file that includes this header
   gets its own copy as static far data, so the copies are not shared yet; the gate checks each as the module's own
   data. */
static int __far songEnabled;            /* 9:8d06 */
static unsigned int __far songModule;    /* 9:8d08 */
static int __far songPaused;             /* 9:8d0a */
static int __far songBusy;               /* 9:8d0c */
static int __far songMore;               /* 9:8d0e */
// STAND-IN: int[6], unused words at +0x0a of the record at 9:8d06, what they hold is unknown
static int __far songUnknown[6];
static int __far songPlaying;            /* 9:8d1c */
static void __far * __far songData;      /* 9:8d1e */
