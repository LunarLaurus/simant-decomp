// 0x00403ccc MATCH flags=/O1 /G6 size=109
#include <windows.h>

/* GUESS: the names; the context's device context is read at +0x10, other members are unknown. */
struct Context {
    int f00, f04, f08, f0c;
    HDC dc;
};

extern "C" int __stdcall fn_004062f0(int a, Context** context);  // GUESS: gives a drawing context
extern "C" int __stdcall fn_004060c2(const char* text);  // GUESS: the length of the text
extern "C" void __stdcall fn_00406306(Context** context);  // GUESS: gives the context back

/* GUESS: draws text into a rectangle, 10 units shorter than the one given, with the context of fn_004062f0. */
extern "C" void __stdcall fn_00403ccc(const char* text, const RECT* bounds, int a)
{
    Context* context = 0;
    RECT box;
    box.left = 0;
    box.top = 0;
    box.right = bounds->right - bounds->left;
    box.bottom = bounds->bottom - bounds->top - 10;
    if (fn_004062f0(a, &context) && context) {
        DrawTextA(context->dc, text, fn_004060c2(text), &box, 0x829);
        fn_00406306(&context);
    }
}
