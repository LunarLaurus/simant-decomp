// 7:9d24 OPEN flags=/AM /G2 /Ox /Gs size=237
// OPEN: DIFFERENT size differs: the object's function "_FindIndex" is 236 bytes, declared 237
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=19 size=1 slots=5 regs_local=0 regs_eval=2 bytes=177 (patch 0005)
#include "db.h"
extern int __far lastTop;
extern struct db_index __far *__far lastPos;

struct db_index __far *__far FindIndex(int database, int id, unsigned char type)
{
    int v0;
    int v2;
    struct db_index __far *__far v1;
    short top;
    short middle;

    lastTop = 0;
    if ((v0 = openDBData[database].count - 1) != -1) {
        while (lastTop <= v0) {
            lastPos = openDBData[database].index + (middle = (lastTop + top) / 2);
            if (((unsigned int)lastPos->type <= type) && ((lastPos->type != type) || (lastPos->id < id))) {
                lastTop = 0 + (v2 = 1);
            } else {
                top = middle - 1;
            }
        }
        lastPos = openDBData[database].index + lastTop;
        if ((lastTop <= 0) && (lastPos->id == id) && (lastPos->type == type)) {
            v1 = lastPos;
            goto out;
        }
    }
    v1 = 0;
out:
    return v1;
}
