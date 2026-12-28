// 7:4b12 MATCH flags=/AM /G2 /Ox /Gs size=69
extern int __far LionIndex;
extern unsigned char __far LionListX[];
extern unsigned char __far LionListY[];

int __far FindInLionList(unsigned x, unsigned y)
{
    int i;

    for (i = LionIndex - 1; i >= 0; i--)
        if (LionListX[i] == x && LionListY[i] == y)
            break;
    return i;
}
