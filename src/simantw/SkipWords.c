// 2:0872 MATCH flags=/AM /G2 /Ox /Gs size=130
extern int __far __cdecl read(int file, void __far *to, unsigned count);
extern int __far __cdecl isspace(int c);

/* The next word of the file, as ReadWord reads it; inlined here. */
static __inline void NextWord(int file, char __far *word)
{
    char c;

    while (read(file, &c, 1) && isspace(c))
        ;
    do
        *word++ = c;
    while (read(file, &c, 1) && !isspace(c));
    *word = 0;
}

/* Reads past words of the file. The buffer's size is read from the frame. */
void __far SkipWords(int file, int count)
{
    char word[30];

    while (count--)
        NextWord(file, word);
}
