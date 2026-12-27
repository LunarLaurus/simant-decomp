// 3:9024 MATCH flags=/AM /G2 /Ox /Gs size=184
#include "winapi.h"

// The parameter names are guesses; the first parameter is not read.
void __far SeparateFile(int unused, char __far *directory, char __far *file, char __far *path)
{
    char __far *p = path + lstrlen(path);
    char __far *name;
    char c;

    while (*p != ':' && *p != '\\' && p > path)
        p = AnsiPrev(path, p);
    if (*p != ':' && *p != '\\') {
        lstrcpy(file, path);
        *directory = 0;
    } else {
        name = p + 1;
        lstrcpy(file, name);
        c = *name;
        lstrcpy(directory, path);
        *name = c;
        directory[p - path + 1] = 0;
    }
}
