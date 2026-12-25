// 0x00402642 MATCH flags=/O1 /G6 size=216
extern "C" void* g_0040d6dc;  // GUESS: a handle that strings are loaded from by number
extern "C" void __stdcall fn_00406050(void* handle, int id, char* buffer, int size);  // GUESS: loads a string by id
extern "C" int __stdcall fn_00405f9f(int object, char* first, char* second, int a);  // GUESS: reads a number
extern "C" void __stdcall fn_00405d81(int a, int b, int c);

/* GUESS: the names; reads four numbers under the names that strings 0x5b7 to 0x5ba give, three of them in units of
   1024, and passes them on. The second number is cut to 0 when it is above 0. */
extern "C" void __stdcall fn_00402642(int object)
{
    char first[256];
    char second[256];
    fn_00406050(g_0040d6dc, 0x5b7, first, 256);
    fn_00406050(g_0040d6dc, 0x5b8, second, 256);
    int a = fn_00405f9f(object, first, second, 0) << 10;
    fn_00406050(g_0040d6dc, 0x5b9, second, 256);
    int b = fn_00405f9f(object, first, second, 0) << 10;
    if (b > 0)
        b = 0;
    fn_00406050(g_0040d6dc, 0x5ba, second, 256);
    fn_00405d81(a, b, fn_00405f9f(object, first, second, 0));
}
