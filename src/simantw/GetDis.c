// 5:1122 MATCH flags=/AM /G2 /Ox /Gs size=57
// The parameter names are guesses; the result is the squared distance (the exe
// multiplies with __aFulmul, the unsigned long multiply).
unsigned long __far GetDis(int x1, int y1, int x2, int y2)
{
    return (unsigned long)(y2 - y1) * (unsigned long)(y2 - y1) + (unsigned long)(x2 - x1) * (unsigned long)(x2 - x1);
}
