// 7:b3ea MATCH flags=/AM /G2 /Ox /Gs size=87
/* A window colour: six bytes, foreground first; the names of the members are guesses. */
struct color {
    char fore, second, backColor, backMono, f4, f5;
};

extern struct color __far win_colors[];
extern unsigned char displayType;
extern void __far GSetAttrib(int first, int second, int mode);

static struct color __far *current;

void __far win_SetColorNum(int color)
{
    current = &win_colors[color];
    if (!(displayType & 1))
        GSetAttrib(current->fore * 0x101, current->backColor * 0x101, current->fore * 0x101);
    else
        GSetAttrib(current->fore * 0x101, current->backMono * 0x101, current->fore * 0x101);
}
