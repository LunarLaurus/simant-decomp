// 4:52d8 MATCH flags=/AM /G2 /Ox /Gs size=22
// Swap the two words of a long in place. The parameter name and type are guesses.
void __far XFlipLong(unsigned __far *w)
{
    unsigned low = w[0];

    w[0] = w[1];
    w[1] = low;
}
