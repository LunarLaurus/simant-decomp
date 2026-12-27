// 7:a26a OPEN flags=/AM /Ox /Gs
// Reads the next byte, filling the input buffer as needed; -1 at the end. SIMANTW.SYM does not name the packer's variables: all names and types are guesses, and the ones this function
// does not use keep the others at their places. The module was not compiled with /G2.
//
// OPEN: one byte short (80 of 81). The program sets inNext first and copies limit to inCount through CX; every form
// tried here loads limit first, into AX. Tried: the statement orders, assignments inside the call's arguments, the
// loop shapes, one struct for the variables, and /Ox, /Os, /Ow, /Oaz, /Oailt, /Ole.
// DISTANCE order=7 size=1 slots=0 regs_local=0 regs_eval=3 bytes=46
static unsigned long remaining;
static unsigned (__far __cdecl *read)(unsigned char __far *bytes, unsigned count);
static unsigned limit;
static int inFile;
static unsigned inCount;
static unsigned char __far *inNext;
static void (__far __cdecl *write)(unsigned char __far *bytes, unsigned count);
static unsigned char __far *inBuffer;
static int outFile;
static unsigned outCount;
static unsigned long total;
static unsigned char __far *outNext;
static unsigned char __far *outBuffer;

int __far PackReadByte(void)
{
    for (;;) {
        if (inCount) {
            inCount--;
            return *inNext++;
        }
        inNext = inBuffer;
        inCount = limit;
        inCount = read(inNext, inCount);
        if (inCount == 0xffff || !inCount)
            break;
    }
    inCount = 0;
    return -1;
}
