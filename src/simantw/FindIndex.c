// 7:9d24 OPEN flags=/AM /G2 /Ox /Gs size=237
// OPEN: size differs: the object's function "_FindIndex" is 240 bytes, declared 237. The program lays out the
// "lower the top" branch first and keeps the type in DI through the loop. Tried reversed and split conditions, an
// int parameter with casts, /Ow and /Oaz.
// DISTANCE order=22 size=3 slots=4 regs_local=4 regs_eval=2 bytes=157 (patch 0005)
// The entry with an id and type in a database's sorted index, or 0. It leaves the place in lastPos and lastTop.
// Parameter and variable names are guesses.
#include "db.h"

extern int __far lastTop;
extern struct db_index __far * __far lastPos;

struct db_index __far * __far FindIndex(int database, int id, unsigned char type)
{
    int last, top, middle;

    lastTop = 0;
    last = openDBData[database].count - 1;
    if (last != -1) {
        top = last;
        while (lastTop <= top) {
            middle = (lastTop + top) / 2;
            lastPos = openDBData[database].index + middle;
            if (lastPos->type > type || (lastPos->type == type && lastPos->id >= id))
                top = middle - 1;
            else
                lastTop = middle + 1;
        }
        lastPos = openDBData[database].index + lastTop;
        if (lastTop <= last && lastPos->id == id && lastPos->type == type)
            return lastPos;
    }
    return 0;
}
