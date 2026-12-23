// 0x00405ba9 MATCH flags=/O1 size=25
#include "proc_tables.h"

/* The one table function that may be missing: it is called only when the table and the entry are there. */
extern "C" void __stdcall fn_00405ba9(void* a)
{
    if (g_0040d99c != 0 && g_0040d99c[14] != 0)
        ((Proc1)g_0040d99c[14])(a);
}
