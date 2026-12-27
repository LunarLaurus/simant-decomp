// 7:a201 MATCH flags=/AM /Ox /Gs size=64
// Appends one byte to the output buffer and writes the buffer out when it is full. SIMANTW.SYM does not name the packer's variables: all names and types are guesses, and the ones this function
// does not use keep the others at their places. The module was not compiled with /G2.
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

void __far PackWriteByte(unsigned char value)
{
    *outNext++ = value;
    if (++outCount >= limit) {
        write(outNext = outBuffer, outCount);
        outCount = 0;
    }
}
