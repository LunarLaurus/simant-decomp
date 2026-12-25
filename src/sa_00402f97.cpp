// 0x00402f97 MATCH flags=/O1 /G6 size=68
extern "C" int g_0040d848;
extern "C" void* g_0040d6dc;  // GUESS: a handle
extern "C" int g_0040d6e0;
extern "C" char g_0040e040[];
extern "C" void __stdcall fn_004064ae(void* object, int a);
extern "C" void __stdcall fn_004042d8(void* handle);
extern "C" void __cdecl fn_00402fdb();
extern "C" void __stdcall fn_00406271(void* p);
extern "C" void __stdcall fn_00405e55(void* p, int size);  // GUESS: clears size bytes

extern "C" void __cdecl fn_00402f97()
{
    fn_004064ae(g_0040e040, 1);
    if (g_0040d848)
        fn_004042d8(g_0040d6dc);
    fn_00402fdb();
    if (g_0040d6e0)
        fn_00406271(&g_0040d6e0);
    fn_00405e55(g_0040e040, 0x50);
}
