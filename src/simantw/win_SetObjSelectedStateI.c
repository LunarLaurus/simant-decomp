// 7:ed08 MATCH flags=/AM /G2 /Ox /Gs size=331
// Selects or deselects an object of a window, and redraws it when it shows. Parameter, local, type and field names
// are guesses.
#include "winapi.h"

struct obj {
    int x, y;
    // STAND-IN: char[29], members at +0x04 of the object unknown
    char f04[29];
    signed char type;
    // STAND-IN: int, member at +0x22 of the object unknown
    int f22;
    unsigned visible : 1;
    unsigned bit1 : 1;
    unsigned selected : 1;
    unsigned bit3 : 13;
    // STAND-IN: char[6], data of the object's type at +0x26, read as words, its layout unknown
    char data[6];
};

extern HANDLE clipDC;
extern HWND win_hwnd[];
extern char monoPat;
extern int _foreColor, _backColor;
extern struct obj __far * __far win_ObjAddr(int obj);
extern int __far win_IsWinOpen(int window);
extern void __far MSClipStart(HWND wnd);
extern void __far MSClipEnd(void);
extern void __far GRectInv(void __far *rect);
extern void __far GSetAttrib(int first, int second, int mode);
extern void __far win_DrawObject(struct obj __far *o);
extern void __far win_DrawBitMap(int x, int y, int bitmap);
extern void __far win_DrawBitMapAtObj(struct obj __far *o, int bitmap);

extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);

void __far win_SetObjSelectedStateI(int obj, int state)
{
    struct obj __far *o;
    int clipped;

    win_LockWin(obj);
    o = win_ObjAddr(obj);
    if (win_IsWinOpen(obj)) {
        if (o->selected != state) {
            o->selected = state;
            if (o->visible) {
                clipped = 0;
                if (!clipDC) {
                    MSClipStart(win_hwnd[obj >> 8]);
                    clipped = 1;
                }
                switch (o->type) {
                case 5:
                case 17:
                    win_DrawObject(o);
                    break;
                case 13:
                    GSetAttrib(_foreColor, _backColor, monoPat & 0x7f);
                    win_DrawBitMapAtObj(o, *(int __far *)(o->data + (o->selected ? 2 : 4)));
                    break;
                default:
                    GRectInv(o);
                    break;
                }
                if (clipped)
                    MSClipEnd();
            }
        } else if (o->visible) {
            clipped = 0;
            if (!clipDC) {
                MSClipStart(win_hwnd[obj >> 8]);
                clipped = 1;
            }
            if (o->type == 13) {
                GSetAttrib(_foreColor, _backColor, monoPat & 0x7f);
                win_DrawBitMapAtObj(o, *(int __far *)(o->data + (o->selected ? 2 : 4)));
            }
            if (clipped)
                MSClipEnd();
        }
    } else
        o->selected = state;
    win_UnlockWin(obj);
}
