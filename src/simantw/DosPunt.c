// 7:8f0c MATCH flags=/AM /G2 /Ox /Gs size=57
// errno and sys_errlist are the library's (SIMANTW.SYM names both); the table is a
// table of far string pointers here, as the exe indexes it by four. The parameter name is a guess.
extern int errno;
extern char __far *sys_errlist[];
extern void __far __cdecl Punt(char __far *message, ...);

void __far DosPunt(char __far *message)
{
    if (errno == 24)
        Punt("Too many files open.  You need a statement 'FILES=12' in\n"
             "your config.sys file.  Please refer to your dos manual\n"
             "for more information.");
    Punt("%s\nDos error: %d: %s", message, errno, sys_errlist[errno]);
}
