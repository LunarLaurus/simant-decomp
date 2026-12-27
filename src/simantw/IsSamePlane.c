// 5:97aa MATCH flags=/AM /G2 /Oxaz /Gs size=32
extern int MePlane;

int __far IsSamePlane(int plane)
{
    int wanted;

    if (plane == 0)
        wanted = 1;
    else
        wanted = plane;
    if (MePlane == wanted)
        return 1;
    return 0;
}
