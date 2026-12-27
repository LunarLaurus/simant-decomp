// 2:6216 MATCH flags=/AM /G2 /Ox /Gs size=166
struct point { int x, y; };
struct image { int width, height; char __far *bits; };
extern struct point __far lastStrPos;
extern struct image __far out_buffer;
extern void __far *curFontPtr;
extern void __far GPutStr(int x, int y, char __far *s);
extern void __far font_MakeImage(char __far *s, int width, void __far *font);
extern void __far GPutImgS(int x, int y, char __far *bits, int width, int height, int e);

/* Draws a string in the current font, or the plain one, and notes where it ended. Names are guesses. */
void __far font_PrintStr(int x, int y, char __far *s)
{
    if (!*s) {
        lastStrPos.x = x;
        lastStrPos.y = y;
        return;
    }
    if (!curFontPtr) {
        GPutStr(x, y, s);
        return;
    }
    font_MakeImage(s, 0, curFontPtr);
    GPutImgS(x, y, out_buffer.bits, out_buffer.width, out_buffer.height, 1);
    lastStrPos.x = x + out_buffer.width;
    lastStrPos.y = y;
}
