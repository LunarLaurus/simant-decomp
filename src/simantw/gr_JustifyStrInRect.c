// 7:b300 OPEN flags=/AM /G2 /Ox /Gs
// Draws a string centred, left or right in a rectangle; the last way also clears the rest of the line. Parameter,
// local and type names are guesses.
struct rect { int left, top, right, bottom; };
struct point { int x, y; };

extern int _backColor;
extern char fontHeight;
extern struct point __far lastStrPos;
extern int __far font_StringWidth(char __far *string);
extern int __far font_FontHeight(void);
extern void __far font_PrintStr(int x, int y, char __far *string);
extern void __far GBoxFill(int left, int top, int right, int bottom, int color);

void __far gr_JustifyStrInRect(struct rect __far *r, char __far *string, int how)
{
    struct rect line;
    int x, y;

    line = *r;
    switch (how) {
    case 0:
    case 3:
        x = (line.right - font_StringWidth(string) + line.left) / 2;
        break;
    case 1:
        x = line.left + 4;
        break;
    case 2:
        x = line.right - font_StringWidth(string) - 4;
        break;
    }
    if (x < line.left)
        x = line.left;
    y = (line.bottom - font_FontHeight() + line.top) / 2;
    font_PrintStr(x, y, string);
    if (how == 3) {
        GBoxFill(lastStrPos.x, y, r->right, fontHeight + y, _backColor);
        GBoxFill(r->left, y, x, fontHeight + y, _backColor);
    }
}
