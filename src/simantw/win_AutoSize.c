// 7:e406 OPEN flags=/AM /G2 /Ox /Gs
// The size an object wants, by its type. Member and static names are guesses.
#include "winapi.h"

struct point { int x, y; };

struct obj {
    int left, top, right, bottom;
    // STAND-IN: char[0x19], the members between the rectangle and the type are unknown
    char f08[0x19];
    char type;
    // STAND-IN: char[6], the members after the type and before the contents are unknown
    char f22[6];
    union {
        char text[4];
        HANDLE bitmap;
        struct { int value; char text[1]; } labelled;
    } u;
};

static struct point size = { 0, 0 };

extern void __far gr_BitMapSize(struct point __far *size, HANDLE bitmap);
extern int __far font_StringWidth(char __far *string);
extern int __far font_FontHeight(void);

struct point __far win_AutoSize(struct obj __far *o)
{
    struct point text;

    switch (o->type) {
    case 5:
    case 12:
        text.x = font_StringWidth(o->u.text);
        text.y = font_FontHeight();
        size = text;
        size.x += 8;
        size.y += 8;
        break;
    case 6:
    case 13:
        gr_BitMapSize(&size, o->u.bitmap);
        break;
    case 9:
        text.x = font_StringWidth(o->u.text);
        text.y = font_FontHeight();
        size = text;
        break;
    case 16:
    case 18:
        text.x = font_StringWidth(o->u.labelled.text);
        text.y = font_FontHeight();
        size = text;
        break;
    case 17:
        text.x = font_StringWidth(o->u.labelled.text);
        text.y = font_FontHeight();
        size = text;
        size.x += 8;
        size.y += 8;
        break;
    default:
        size.x = o->right - o->left;
        size.y = o->bottom - o->top;
        break;
    }
    return size;
}
