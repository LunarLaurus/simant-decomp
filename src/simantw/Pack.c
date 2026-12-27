/* The packer's module: the functions at 7:a16c to 7:a40a, in the program's order. SIMANTW.SYM names only some of
 * them; the others are named after their addresses. It does not name the variables: all names and types are guesses.
 * The module was not compiled with /G2, and it is compiled for size: with /Os five functions match.
 * OPEN: the program drops a far pointer argument with two `pop bx`, where C 7.0 writes `add sp,4` under every
 * switch tried. A guess: the module was built with an earlier compiler, such as Microsoft C 6.0. */
extern void __far * __far __cdecl _fmalloc(unsigned size);
extern void __far __cdecl _ffree(void __far *block);
extern int __far __cdecl read(int file, void __far *bytes, unsigned count);
extern int __far __cdecl write(int file, void __far *bytes, unsigned count);
extern void __far * __far __cdecl _fmemcpy(void __far *to, const void __far *from, unsigned count);
extern void __far fn_0007a40b(void);

static long remaining;
static unsigned (__far __cdecl *readProc)(unsigned char __far *bytes, unsigned count);
static unsigned limit;
static int inFile;
static unsigned inCount;
static unsigned char __far *inNext;
static void (__far __cdecl *writeProc)(unsigned char __far *bytes, unsigned count);
static unsigned char __far *inBuffer;
static int outFile;
static unsigned outCount;
static long total;
static unsigned char __far *outNext;
static unsigned char __far *outBuffer;

// 7:a16c OPEN flags=/AM /Ox /Os /Gs size=118
// DISTANCE order=17 size=2 slots=3 regs_local=1 regs_eval=0 bytes=70 (patch 0005)
void __far fn_0007a16c(unsigned char __far *from, unsigned char __far *to, unsigned size)
{
    if (!from)
        inNext = _fmalloc(size);
    else
        inNext = from;
    inBuffer = inNext;
    outBuffer = outNext = to ? to : _fmalloc(size);
    outCount = inCount = total = 0;
    limit = size;
}

// 7:a1e2 OPEN flags=/AM /Os /Gs size=31
// DISTANCE order=7 size=3 slots=0 regs_local=0 regs_eval=0 bytes=10 (patch 0005)
void __far fn_0007a1e2(void)
{
    _ffree(inNext);
    _ffree(outNext);
}

// 7:a201 MATCH flags=/AM /Os /Gs size=64
void __far PackWriteByte(unsigned char value)
{
    *outNext++ = value;
    if (++outCount >= limit) {
        writeProc(outNext = outBuffer, outCount);
        outCount = 0;
    }
}

// 7:a241 MATCH flags=/AM /Os /Gs size=41
void __far fn_0007a241(void)
{
    if (outCount)
        writeProc(outNext = outBuffer, outCount);
    outCount = 0;
}

// 7:a26a OPEN flags=/AM /Ox /Gs size=81
// DISTANCE order=7 size=1 slots=0 regs_local=0 regs_eval=3 bytes=46 (patch 0005)
int __far PackReadByte(void)
{
    for (;;) {
        if (inCount) {
            inCount--;
            return *inNext++;
        }
        inNext = inBuffer;
        inCount = limit;
        inCount = readProc(inNext, inCount);
        if (inCount == 0xffff || !inCount)
            break;
    }
    inCount = 0;
    return -1;
}

// 7:a2bb OPEN flags=/AM /Ox /Gs size=70
// DISTANCE order=10 size=4 slots=3 regs_local=3 regs_eval=2 bytes=50 (patch 0005)
unsigned __far __cdecl fn_0007a2bb(unsigned char __far *bytes, unsigned count)
{
    int got;

    if (remaining < count)
        count = remaining;
    got = read(inFile, bytes, count);
    if (got != -1)
        remaining -= (unsigned)got;
    return got;
}

// 7:a301 MATCH flags=/AM /Os /Gs size=36
void __far __cdecl fn_0007a301(unsigned char __far *bytes, unsigned count)
{
    total += count;
    write(outFile, bytes, count);
}

// 7:a325 OPEN flags=/AM /Os /Gs size=87
// DISTANCE order=7 size=3 slots=0 regs_local=0 regs_eval=0 bytes=40 (patch 0005)
long __far PackFileToFile(int from, int to, long size)
{
    fn_0007a16c(0, 0, 0x400);
    readProc = fn_0007a2bb;
    writeProc = fn_0007a301;
    inFile = from;
    outFile = to;
    remaining = size;
    fn_0007a40b();
    fn_0007a1e2();
    return total;
}

// 7:a37c MATCH flags=/AM /Os /Gs size=4
unsigned __far __cdecl fn_0007a37c(unsigned char __far *bytes, unsigned count)
{
    return 0xffff;
}

// 7:a380 MATCH flags=/AM /Os /Gs size=61
void __far __cdecl fn_0007a380(unsigned char __far *bytes, unsigned count)
{
    total += count;
    if (total <= remaining)
        _fmemcpy(outNext, bytes, count);
}

// 7:a3bd OPEN flags=/AM /Os /Gs size=78
// DISTANCE order=9 size=2 slots=0 regs_local=0 regs_eval=1 bytes=30 (patch 0005)
long __far PackMemoryToMemory(unsigned char __far *from, unsigned char __far *to, unsigned size)
{
    fn_0007a16c(from, to, size);
    remaining = size;
    inCount = size;
    readProc = fn_0007a37c;
    writeProc = fn_0007a380;
    fn_0007a40b();
    return total;
}
