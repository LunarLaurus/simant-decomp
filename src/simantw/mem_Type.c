// 2:5660 MATCH flags=/AM /G2 /Ox /Gs size=26
#include "winapi.h"

/* GUESS: what 1 and 3 mean to the caller (a fixed and a discardable block). */
int __far mem_Type(HANDLE mem)
{
    return (GlobalFlags(mem) & GMEM_DISCARDABLE) ? 3 : 1;
}
