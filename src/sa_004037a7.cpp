// 0x004037a7 MATCH flags=/O1 /G6 size=44

extern "C" int __stdcall fn_004037d3(int a);  // GUESS: a hash of its argument

/* GUESS: a check that the hash of a equals a constant picked by mode (16 or any other). */
extern "C" int __stdcall fn_004037a7(int a, int mode)
{
    return (mode == 16 ? 0xE855BA33 : 0x99244135) == fn_004037d3(a);
}
