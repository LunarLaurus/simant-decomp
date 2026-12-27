// 1:9ce6 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: 30 bytes each, first difference at byte 2: the exe holds depth in bx and forms the count with lea cx,[bx+1],
// the compiler uses dx and mov, inc. /Oxaz turns the loop into the program's rep stosw. Tried: a local copy, a
// pointer loop, counting down.
// DISTANCE order=5 size=0 slots=0 regs_local=2 regs_eval=0 bytes=6 (patch 0005)
/* The dialog nesting depth and the time limit of each level; both names are guesses. */
static int depth = -1;
static int limits[8];

void __far DialogAbortAll(void)
{
    int i;

    for (i = 0; i <= depth; i++)
        limits[i] = -1;
    depth = -1;
}
