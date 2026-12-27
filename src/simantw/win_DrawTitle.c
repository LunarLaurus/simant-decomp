// 7:bc98 MATCH flags=/AM /G2 /Ox /Gs size=193
// Sets a window's caption from the object that holds its title. Parameter and member names are guesses.
#include "winapi.h"
#include "window.h"

/* The object's record; only these members are read here. */
struct object {
    // STAND-IN: char[0x21], the members before the type are unknown
    char f00[0x21];
    char type;
    // STAND-IN: char[8], the members before the title are unknown
    char f22[8];
    union {
        char text[4];
        char __far * __far *string;
    } title;
};

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern void __far __pascal SetWindowText(HWND window, const char __far *text);
extern HWND win_hwnd[];

void __far win_DrawTitle(int id)
{
    struct window __far *win;
    struct object __far *object;
    char __far *title = 0;
    int i;
    char __far * __far *string;

    win_LockWin(id);
    win = win_handles[id >> 8];
    for (i = 0; i < win->count; i++) {
        object = (struct object __far *)win->objects[i];
        switch (object->type) {
        case 12:
            title = object->title.text;
            break;
        case 18:
            string = object->title.string;
            if (string)
                title = *string;
            break;
        }
    }
    win_UnlockWin(id);
    if (title)
        SetWindowText(win_hwnd[id >> 8], title);
}
