// 0x00405b08 MATCH flags=/O1 /G6 size=37
#include <windows.h>

/* GUESS: releases a loaded library held in *lib (the call is the KERNEL32 import at 0x0040a054, FreeLibrary by its
   position in the import table), and clears *flag. */
extern "C" void __stdcall fn_00405b08(HMODULE* lib, int* flag)
{
    if (*flag)
        *flag = 0;
    if (*lib) {
        FreeLibrary(*lib);
        *lib = 0;
    }
}
