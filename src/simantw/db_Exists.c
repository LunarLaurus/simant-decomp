// 7:8176 MATCH flags=/AM /G2 /Ox /Gs size=54
// The exe passes far pointers to sprintf and access (buffer and format are two words
// each), so the prototypes below are far (a guess at what the original included); the format string is the one at
// DGROUP 0xb1ec. The parameter name is a guess.
extern int sprintf(char __far *buffer, const char __far *format, ...);
extern int access(const char __far *path, int mode);

int __far db_Exists(char __far *name)
{
    char path[100];

    sprintf(path, "%s.dat", name);
    return access(path, 0) != -1;
}
