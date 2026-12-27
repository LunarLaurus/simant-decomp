// 7:8e58 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 106 bytes, the program 107: it loads DS for the dot-skipping loop. Tried while, do, for and an inline helper.
extern char __far * __far __cdecl strncpy(char __far *to, const char __far *from, unsigned count);
extern char __far * __far __cdecl strrchr(const char __far *s, int c);

/* The name without leading dots and without its extension. */
void __far CopyRootName(char __far *to, const char __far *from)
{
    char __far *dot;

    strncpy(to, from, 79);
    to[79] = 0;
    if (*to == '.') {
        while (*++to == '.')
            ;
    }
    dot = strrchr(to, '.');
    if (dot && strrchr(to, '\\') < dot)
        *dot = 0;
}
