// 7:a325 OPEN flags=/AM /Ox /Gs
// Packs one open file into another and returns the packed size. Parameter names are guesses, and so are the variables,
// which SIMANTW.SYM does not name. The module was not compiled with /G2.
//
// OPEN: 90 bytes, the program has 87. The program reaches the module's other functions with push cs; call, which C 7.0
// writes when they are defined in the same file; declared here, each call keeps the linker's extra nop.
// DISTANCE order=11 size=3 slots=0 regs_local=0 regs_eval=0 bytes=36
/* Static functions of the module, named after their addresses (7:xxxx) until they are written. */
extern void __far fn_0007a16c(void __far *from, void __far *to, unsigned size);
extern void __far fn_0007a1e2(void);
extern unsigned __far __cdecl fn_0007a2bb(unsigned char __far *bytes, unsigned count);
extern void __far __cdecl fn_0007a301(unsigned char __far *bytes, unsigned count);
extern unsigned __far __cdecl fn_0007a37c(unsigned char __far *bytes, unsigned count);
extern void __far __cdecl fn_0007a380(unsigned char __far *bytes, unsigned count);
extern void __far Encode(void);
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


long __far PackFileToFile(int from, int to, long size)
{
    fn_0007a16c(0, 0, 0x400);
    read = fn_0007a2bb;
    write = fn_0007a301;
    inFile = from;
    outFile = to;
    remaining = size;
    Encode();
    fn_0007a1e2();
    return total;
}
