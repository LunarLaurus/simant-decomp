// 5:2ffe OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetFromAlist" is 70 bytes, declared 72
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=11 size=2 slots=0 regs_local=8 regs_eval=1 bytes=53 (patch 0005)
extern int __far ListIndexA;
extern void __far RemoveFromAList(int i);

int __far GetFromAlist(int a1)
{
    int v1;
    int v0;
    int v3;

    v0 = ListIndexA;
    do {
        v3 = v0;
        if (v0 <= 0) {
            break;
        }
        v3 = (v0 = v3) + -1;
        v1 = v0 + 0x2f61;
    } while ((*(unsigned char *)v1 == v0) || (((int)(unsigned)*(unsigned char *)v1 >> 7) != a1));
    if (v3 != 0) {
        RemoveFromAList(v3);
        return 1;
    }
    return 0;
}
