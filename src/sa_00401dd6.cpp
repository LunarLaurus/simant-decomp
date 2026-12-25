// 0x00401dd6 MATCH flags=/O1 /G6 size=156
extern "C" int g_0040d850;
extern "C" void* g_0040d6dc;  // GUESS: a handle that strings are loaded from by number
extern "C" char g_0040c2f0[];  // GUESS: the text of the message box title, loaded once
extern "C" int g_0040e04c;
extern "C" void __stdcall fn_00406050(void* handle, int id, char* buffer, int size);  // GUESS: loads a string by id
extern "C" void __stdcall fn_00405e55(void* p, int size);  // GUESS: clears size bytes
extern "C" void __stdcall fn_00405b4c(void* state, void* old);
extern "C" int __stdcall fn_00405b5f(int a);
extern "C" void __stdcall fn_00405b6e(const char* text, const char* title, int a, int b, int c, int d, int e);
extern "C" void __stdcall fn_004066ad(int a, int b);

/* GUESS: the block is three dwords, of which the first two are set to 1; every name is a guess. Shows the text in a
   message box between two calls of fn_00405b4c, and runs fn_00405b5f once more per call that the first loop needed. */
extern "C" void __stdcall fn_00401dd6(const char* text)
{
    int count = 0;
    int saved[3];
    int block[3];
    if (g_0040d850 == 0) {
        fn_00406050(g_0040d6dc, 0x57a, g_0040c2f0, 0x100);
        g_0040d850 = 1;
    }
    fn_00405e55(block, sizeof block);
    block[0] = 1;
    block[1] = 1;
    fn_00405b4c(block, saved);
    do {
        count++;
    } while (fn_00405b5f(1) < 0);
    fn_00405b6e(text, g_0040c2f0, 2, 1, 1, 1, 0);
    do {
        fn_00405b5f(0);
    } while (--count != 0);
    fn_00405b4c(saved, 0);
    fn_004066ad(g_0040e04c, 0);
}
