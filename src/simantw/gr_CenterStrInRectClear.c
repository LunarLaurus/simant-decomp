// 2:4816 MATCH flags=/AM /G2 /Ox /Gs size=217
// Draws a string in the middle of a rectangle and clears the rest of its line. Parameter, local and type names
// are guesses.
struct rect { int left, top, right, bottom; };

extern int _backColor;
extern int __far font_StringWidth(char __far *string);
extern int __far font_FontHeight(void);
extern void __far font_PrintStr(int x, int y, char __far *string);
extern void __far GBoxFill(int left, int top, int right, int bottom, int color);

void __far gr_CenterStrInRectClear(struct rect __far *r, char __far *string)
{
    struct rect line;
    int width, x;

    line = *r;
    width = font_StringWidth(string);
    x = (line.right - width + line.left) / 2;
    if (x < line.left)
        x = line.left;
    line.left = x;
    line.right = x + width;
    line.top += (line.bottom - font_FontHeight() - line.top) / 2;
    line.bottom = font_FontHeight() + line.top;
    font_PrintStr(line.left, line.top, string);
    if (r->left < line.left)
        GBoxFill(r->left, line.top, line.left - 1, line.bottom - 1, _backColor);
    if (r->right > line.right)
        GBoxFill(line.right, line.top, r->right - 1, line.bottom - 1, _backColor);
}
