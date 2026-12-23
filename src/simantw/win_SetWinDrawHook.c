// 7:d59c MATCH flags=/AM /G2 /Ox /Gs size=34
extern void (__far * __far win_drawHooks[])(void);

void __far win_SetWinDrawHook(int window, void (__far *hook)(void))
{
    win_drawHooks[window >> 8] = hook;
}
