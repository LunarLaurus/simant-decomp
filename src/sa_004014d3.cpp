// 0x004014d3 OPEN flags=/O1 /G6 size=139
// OPEN: first difference at byte 0x68 (0x0040153b): the exe copies the result of 0x0040634b into esi and tests esi
// (mov esi, eax; test esi, esi); the compiler tests eax, because it drops the dead store to the flag. Tried the
// assignment inside the condition. 
#include <windows.h>

/* GUESS: the names; a window procedure that tries three handlers before the default one. The record is 0x28 bytes,
   cleared by fn_00405e55. */
// STAND-IN: int[10], the whole record at +0x00, members unknown
struct Message {
    int d[10];
};

extern "C" void __stdcall fn_00405e55(void* p, int size);  // GUESS: clears size bytes
extern "C" int __stdcall fn_00406318(Message* message, HWND window, UINT id, WPARAM wParam, LPARAM lParam);
extern "C" int __stdcall fn_0040271a(Message* message, int a, int b);
extern "C" LRESULT __stdcall fn_00406339(Message* message);
extern "C" int __stdcall fn_0040634b(HWND window, UINT id, WPARAM wParam, LPARAM lParam, LRESULT* result);

extern "C" LRESULT __stdcall fn_004014d3(HWND window, UINT id, WPARAM wParam, LPARAM lParam)
{
    LRESULT result = 0;
    Message message;
    int handled = 0;
    fn_00405e55(&message, sizeof message);
    if (fn_00406318(&message, window, id, wParam, lParam) && fn_0040271a(&message, 0, 0)) {
        handled = 1;
        result = fn_00406339(&message);
    }
    if (!handled && !(handled = fn_0040634b(window, id, wParam, lParam, &result)))
        result = DefWindowProcA(window, id, wParam, lParam);
    return result;
}
