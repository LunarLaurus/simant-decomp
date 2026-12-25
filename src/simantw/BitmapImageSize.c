// 2:1b80 MATCH flags=/AM /G2 /Ox /Gs size=49
// The parameter names and the meaning are guesses: the size in bytes of a bitmap whose rows are padded
// to 32 bits (the exe divides by 32 with __aFldiv and multiplies with __aFulmul).
unsigned long __far BitmapImageSize(int width, int planes, int bitCount)
{
    unsigned long words = ((long)bitCount * width + 31) / 32;

    return words * (unsigned long)(long)planes * 4;
}
