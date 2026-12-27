// 1:010a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 174 bytes against 172. The program loads the block's segment into es from dx, still holding it after the call;
// this reloads it from the stack. Loop forms, declaration order and the types of the lock and handle did not move it.
// The name "decode" of the block and the shape of the nibble swap agree with the program.
extern void __far * __far mem_Lock(int mem);
extern void __far mem_Unlock(int mem);
extern void __far mem_Free(int mem);
extern int __far mem_Alloc(long size, int type, char __far *name);
extern unsigned int __far __cdecl _fstrlen(const char __far *s);

static int decoded = 0;

/* Decodes a string of the program's text into a block of its own and returns it. */
char __far * __far DecodeString(char __far *s)
{
    int i = 0;
    char __far *d;
    char c;

    if (decoded) {
        mem_Unlock(decoded);
        mem_Free(decoded);
    }
    decoded = mem_Alloc(_fstrlen(s), 1, "decode");
    d = mem_Lock(decoded);
    while (s[i]) {
        c = s[i];
        d[i] = ((c << 4) & 0xf0) | ((c >> 4) & 0xf);
        i++;
    }
    d[i] = 0;
    return d;
}
