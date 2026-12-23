// 7:9a66 MATCH flags=/AM /G2 /Ox /Gs size=31
extern void (__far *cacheHook)(void);
extern void (__far *releaseHook)(void);

void __far ch_SetCacheHooks(void (__far *cache)(void), void (__far *release)(void))
{
    cacheHook = cache;
    releaseHook = release;
}
