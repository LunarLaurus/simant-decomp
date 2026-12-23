// 7:e3e0 MATCH flags=/AM /G2 /Ox /Gs size=37
struct size {
    int width, height;
};

extern int __far font_StringWidth(char __far *s);
extern int __far font_FontHeight(void);

struct size __far win_StringSize(char __far *s)
{
    struct size sz;

    sz.width = font_StringWidth(s);
    sz.height = font_FontHeight();
    return sz;
}
