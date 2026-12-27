// 6:9612 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the program loads the two parameters after the Dx8/Dy8 reads and returns 0 before the maps. Tried +=, new locals, operand order, if/else forms.
extern char __far Dx8[8];
extern char __far Dy8[8];
extern unsigned char __far PherMapBT[64][32];
extern unsigned char __far PherMapRT[64][32];

/* The trail scent in the neighbouring cell, on the map of half the size. */
int __near GetSmellT(int x, int y, int dir, int red)
{
    int ny = Dy8[dir] + y;
    int nx = Dx8[dir] + x;

    if (nx < 0 || nx > 63 || ny < 0 || ny > 31)
        return 0;
    if (red)
        return PherMapRT[nx][ny];
    return PherMapBT[nx][ny];
}
