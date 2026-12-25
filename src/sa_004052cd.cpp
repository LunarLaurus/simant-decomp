// 0x004052cd MATCH flags=/O1 /G6 size=89
/* GUESS: the names; turns the bits of flags into a set of mode bits. The third argument is not used. */
extern "C" unsigned __stdcall fn_004052cd(unsigned flags, int mode, int unused)
{
    unsigned result = 2;
    if (mode == 2)
        result = 0x42;
    if (flags & 2)
        result |= 0x10;
    if (flags & 4)
        result |= 0x80;
    if (flags & 0x10)
        result |= 0x40;
    if (!(flags & 1))
        result |= 0x100;
    if (flags & 0x40)
        result |= 4;
    if (flags & 0x20)
        result |= 0x20;
    if (flags & 0x80)
        result |= 0x400;
    if (flags & 8)
        result |= 8;
    return result;
}
