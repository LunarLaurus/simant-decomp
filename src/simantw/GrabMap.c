// 7:6dac OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 66 bytes against 64: the exe keeps the clipped x in bx and y in di, the compiler swaps them. Tried: the
// conditional expression in both senses, two locals, a macro that assigns the parameters.
extern unsigned char MapA[][64];

int __far GrabMap(int x, int y)
{
    return MapA[x > 127 ? 0 : x < 0 ? 127 : x][y > 63 ? 0 : y < 0 ? 63 : y];
}
