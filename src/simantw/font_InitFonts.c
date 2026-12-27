// 2:616c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the program has one of these variables in another far data segment than the rest.
static char __far fontBuffer[2];
static char __far * __far fontNext = 0;
static void __far * __far fonts[6];
extern void __far * __far font_ReadFont(char __far *name);

void __far font_InitFonts(void)
{
    fontNext = fontBuffer;
    fonts[0] = font_ReadFont("font1");
    fonts[1] = font_ReadFont("font2");
    fonts[2] = font_ReadFont("font3");
    fonts[3] = font_ReadFont("font4");
    fonts[4] = font_ReadFont("font5");
    fonts[5] = font_ReadFont("font6");
}
