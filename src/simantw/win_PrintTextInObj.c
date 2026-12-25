// 7:c088 MATCH flags=/AM /G2 /Ox /Gs size=41
// The struct and the parameter names and types are guesses.
struct rect {
    int left, top, right, bottom;
};

extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far win_PrintTextInRect(const char __far *text, struct rect __far *r, int mode);

void __far win_PrintTextInObj(const char __far *text, int obj, int mode)
{
    struct rect r;

    win_GetObjRect(obj, (struct rect __far *)&r);
    win_PrintTextInRect(text, (struct rect __far *)&r, mode);
}
