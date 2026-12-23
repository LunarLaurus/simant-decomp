// 3:a9bc MATCH flags=/AM /G2 /Ox /Gs size=36
extern int __far CurYardPnt[2];
extern void __far InvertPatch(int x, int y);

static int yardCursorDrawn;

void __far EraseYardCursor(void)
{
    if (yardCursorDrawn != 0) {
        InvertPatch(CurYardPnt[0], CurYardPnt[1]);
        yardCursorDrawn = 0;
    }
}
