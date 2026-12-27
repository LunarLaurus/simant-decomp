// 2:0804 MATCH flags=/AM /G2 /Ox /Gs size=109
extern int __far __cdecl read(int file, void __far *to, unsigned count);
extern int __far __cdecl isspace(int c);

/* The next word of the file: skips the space before it. */
void __far ReadWord(int file, char __far *word)
{
    char c;

    while (read(file, &c, 1) && isspace(c))
        ;
    do
        *word++ = c;
    while (read(file, &c, 1) && !isspace(c));
    *word = 0;
}
