// 1:45e4 MATCH flags=/AM /G2 /Oxaz /Gs size=185
// Sets (or, with no colors, resets) the display driver's color table. Parameter and member names are guesses.
#include "winapi.h"

typedef unsigned long DWORD;
struct color {
    unsigned char red, green, blue, flags;
};

struct table {
    unsigned char start, count;
    unsigned long rgb[16];
};

extern int __far __pascal Escape(unsigned dc, int escape, int count, const void __far *in, void __far *out);

int __far SetDevicePalette(unsigned dc, int start, int count, struct color __far *colors)
{
    struct table table;
    int i = 4;              /* first the SETCOLORTABLE code asked about */

    if (!Escape(dc, 8, 2, &i, 0))
        return 0;
    if (colors) {
        table.start = start;
        table.count = count;
        for (i = 0; i < count; i++)
            table.rgb[i] = (DWORD)colors[i].red | ((DWORD)colors[i].green << 8) | ((DWORD)colors[i].blue << 16);
        Escape(dc, 4, sizeof(table), &table, 0);
    } else
        Escape(dc, 4, 0, 0, 0);
    return 1;
}
