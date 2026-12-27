// 2:48f0 MATCH flags=/AM /G2 /Ox /Gs size=137
extern int __far font_StringWidth(char __far *s);
extern int __far font_FontHeight(void);
extern void __far font_PrintStr(int x, int y, char __far *s);

struct rect {
    int left, top, right, bottom;
};

void __far gr_CenterStrInRect(struct rect __far *r, char __far *s)
{
    struct rect box = *r;
    int width = font_StringWidth(s);
    int x = (box.right - width + box.left) / 2;

    if (x < box.left)
        x = box.left;
    box.left = x;
    box.right = x + width;
    box.top += (box.bottom - font_FontHeight() - box.top) / 2;
    box.bottom = font_FontHeight() + box.top;
    font_PrintStr(box.left, box.top, s);
}
