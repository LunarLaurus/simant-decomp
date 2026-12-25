// 1:9510 MATCH flags=/AM /G2 /Ox /Gs size=44
// mapTileRect (9:8110) and mapForce (DGROUP 0x19a6) are named by SIMANTW.SYM; the exe reaches mapForce
// through a segment word, so it is declared far here. The struct, the window numbers' meaning and the types are
// guesses.
struct rect {
    int left, top, right, bottom;
};

extern int __far win_IsWinOpen(int win);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern struct rect __far mapTileRect;
extern int __far mapForce;

void __far win_MapChanged(void)
{
    if (win_IsWinOpen(0x100)) {
        win_GetObjRect(0x102, &mapTileRect);
        mapForce = 1;
    }
}
