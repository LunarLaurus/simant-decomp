// 2:83f6 MATCH flags=/AM /G2 /Ox /Gs size=68
extern int __far FlipWord(int value);

void __far ExtractWord(char __far * __far *source, int __far *word)
{
    *word = *(int __far *)*source;
    *word = FlipWord(*word);
    *source = (char __far *)((long)*source + 2);
}
