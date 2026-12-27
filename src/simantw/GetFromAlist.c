// 5:2ffe OPEN flags=/AM /G2 /Ox /Gs
// OPEN: a gate gap, not a source difference: the kit's gate refuses the DS-relative access to AlistT (byte 29).
extern int __far ListIndexA;
extern unsigned char __far AlistT[];
extern void __far RemoveFromAList(int index);

int __far GetFromAlist(int type)
{
    int i = ListIndexA;
    int t;

    while (i > 0) {
        i--;
        t = AlistT[i];
        if (t != 0 && (t >> 7) == type)
            break;
    }
    if (i) {
        RemoveFromAList(i);
        return 1;
    }
    return 0;
}
