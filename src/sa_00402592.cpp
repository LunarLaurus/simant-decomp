// 0x00402592 MATCH flags=/O1 /G6 size=109
extern "C" void* g_0040d6dc;  // GUESS: a handle that strings are loaded from by number
extern "C" void __stdcall fn_00406050(void* handle, int id, char* buffer, int size);  // GUESS: loads a string by id
extern "C" int __stdcall fn_00405f9f(int a, char* first, char* second, int b);

/* GUESS: the names; loads two strings by number and passes them on. */
extern "C" int __stdcall fn_00402592(int a)
{
    int result = 0;
    if (a) {
        char first[256];
        char second[256];
        fn_00406050(g_0040d6dc, 0x57d, first, 256);
        fn_00406050(g_0040d6dc, 0x5b4, second, 256);
        if (fn_00405f9f(a, first, second, 0))
            result = 1;
    }
    return result;
}
