// 7:4b12 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: a gate gap, not a source difference: the kit's gate refuses the DS-relative read of LionListX. The patched
// gate prints SAME (reddington/GAPS.md).
extern int __far LionIndex;
extern unsigned char __far LionListX[];
extern unsigned char __far LionListY[];

int __far FindInLionList(int x, int y)
{
    int i;

    for (i = LionIndex - 1; i >= 0; i--) {
        if (LionListX[i] == x && LionListY[i] == y)
            break;
    }
    return i;
}
