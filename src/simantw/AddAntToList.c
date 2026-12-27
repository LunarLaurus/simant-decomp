// 5:5c78 MATCH flags=/AM /G2 /Ox /Gs size=159
// Adds an ant to one of the three lists if it has room. Parameter names are guesses.
extern int __far ListIndexA;
extern int __far ListIndexB;
extern int __far ListIndexR;
extern void __far AddAntToAList(int x, int y, int type, int mode, int s);
extern void __far AddAntToBList(int x, int y, int type, int mode, int s);
extern void __far AddAntToRList(int x, int y, int type, int mode, int s);
extern void __far SetLife(int list, int x, int y, int type);

int __far AddAntToList(int list, int x, int y, int type, int mode, int s)
{
    int added = 0;

    if (list <= 1) {
        if (ListIndexA < 1000) {
            AddAntToAList(x, y, type, mode, s);
            added = 1;
        }
    } else if (list == 2) {
        if (ListIndexB < 500) {
            AddAntToBList(x, y, type, mode, s);
            added = 1;
        }
    } else {
        if (ListIndexR < 500) {
            AddAntToRList(x, y, type, mode, s);
            added = 1;
        }
    }
    if (added == 1)
        SetLife(list, x, y, type);
    return added;
}
