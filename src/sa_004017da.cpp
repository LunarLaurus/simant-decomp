// 0x004017da MATCH flags=/O1 /G6 size=37
extern "C" char g_0040df20[];
extern "C" int g_0040d6e8;
struct S72 { int d[72]; };

/* The exe exports this as _GetCurrentEmbeddedMovie (export table ordinal 105). GUESS: it copies the current movie's
   record (72 words at g_0040df20) to the caller, if a movie is open. */
extern "C" int __stdcall fn_004017da(void* dest)
{
    if (g_0040d6e8 == 0)
        return 0;
    *(S72*)dest = *(S72*)g_0040df20;
    return 1;
}
