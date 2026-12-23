// 7:c3ce MATCH flags=/AM /G2 /Ox /Gs size=22
extern long win_handles[];

long __far win_WinAddr(int window)
{
    return win_handles[window >> 8];
}
