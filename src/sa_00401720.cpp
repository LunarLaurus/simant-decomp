// 0x00401720 MATCH flags=/O1 /G6 size=165
#include <windows.h>

extern "C" void __stdcall fn_00406697(char* buffer, int size);  // GUESS: fills the buffer with text
extern "C" void __stdcall fn_0040621e(int* value);  // GUESS: gives a time or a count
extern "C" int __stdcall fn_0040148a(MSG* msg);
extern "C" void __stdcall fn_00405e55(void* p, int size);  // GUESS: clears size bytes
extern "C" int __stdcall fn_0040271a(void* message, int* wait, int a);

/* GUESS: the names; the message loop of the program. When no message waits it asks fn_0040271a how long to wait and
   sleeps for what is above twice the value of fn_0040621e, or else waits for a message. The text buffer and the record
   are in blocks of their own, so the exe shares their stack space. */
extern "C" void __cdecl fn_00401720()
{
    int base;
    MSG msg;
    int wait;
    {
        char text[64];
        fn_00406697(text, 64);
    }
    fn_0040621e(&base);
    unsigned limit = base * 2;
    do {
        if (PeekMessageA(&msg, 0, 0, 0, PM_REMOVE)) {
            if (msg.message == WM_QUIT)
                break;
            if (fn_0040148a(&msg))
                TranslateMessage(&msg);
            DispatchMessageA(&msg);
        } else {
            int record[10];
            wait = 0;
            fn_00405e55(record, sizeof record);
            record[0] = 0;
            if (fn_0040271a(record, &wait, 0)) {
                if ((unsigned)wait > limit)
                    Sleep(wait - limit);
            } else {
                WaitMessage();
            }
        }
    } while (msg.message != WM_QUIT);
}
