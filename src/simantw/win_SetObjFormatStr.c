// 7:d2f4 MATCH flags=/AM /G2 /Ox /Gs size=297
// Formats an object's format string with the arguments and keeps the text with the object. Parameter, helper,
// local, type and field names are guesses.
#include "winapi.h"
#include "window.h"

struct formatobj {
    // STAND-IN: char[42], members at +0x00 of the object unknown
    char f00[42];
    char __far * __far *text;
    char format[1];
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern int __far vsprintf(char __far *buffer, const char __far *format, void __far *args);
extern char __far * __far *Ralloc(long size, int kind, char __far *name);
extern char __far * __far *RallocRealloc(char __far * __far *handle, long size, int kind);

static __inline struct formatobj __far *FormatObj(int obj)
{
    struct window __far *w = WinOf(obj);

    if (w->count <= (obj & 0xff))
        Punt("Attempt to get obj address outsize window");
    return w->objects[obj & 0xff];
}

void __cdecl __far win_SetObjFormatStr(int obj, ...)
{
    char buffer[100];
    struct formatobj __far *o;
    char __far * __far *text;
    int length;

    win_LockWin(obj);
    o = FormatObj(obj);
    vsprintf(buffer, o->format, (void __far *)(&obj + 1));
    length = lstrlen(buffer) + 1;
    text = o->text;
    if (text) {
        if (lstrlen(*text) + 1 < length) {
            text = RallocRealloc(text, length + 4, 1);
            o->text = text;
        }
    } else {
        text = Ralloc(length + 8, 1, "formatStr");
        o->text = text;
    }
    lstrcpy(*text, buffer);
    win_UnlockWin(obj);
}
