/* g_0040d99c and g_0040d9a4 each point to a table of functions that another module fills in: fn_00405b08 is given the
   address of g_0040d99c. GUESS: what the tables hold. Every function in them is __stdcall. */
#ifndef PROC_TABLES_H
#define PROC_TABLES_H

typedef void (__stdcall *Proc0)(void);
typedef void (__stdcall *Proc1)(void*);

extern "C" void** g_0040d99c;
extern "C" void** g_0040d9a4;

#endif
