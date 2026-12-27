// 2:47b8 MATCH flags=/AM /G2 /Ox /Gs size=94
extern long __far TickCount(void);

/* True once wait ticks have passed since *start, or if the count has gone backwards; *start is then reset. */
int __far WaitedEnough(long __far *start, int wait)
{
    int done = *start > TickCount() || *start + wait <= TickCount();

    if (done)
        *start = TickCount();
    return done;
}
