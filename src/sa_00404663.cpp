// 0x00404663 MATCH flags=/O1 /G6 size=91
extern "C" __declspec(dllimport) char* __cdecl strrchr(const char* text, int c);

extern "C" char* __cdecl fn_00408ff4(char* dest, const char* source);  // strcpy (import thunk)

/* GUESS: the first argument; its field names are guesses, and only f10 and f14 are read here. */
struct Item {
    int f00, f04, f08, f0c, f10, f14;
};

extern "C" void __stdcall fn_004046be(Item* item, int a, int b, int c, char* path);

/* GUESS: the names; cuts a file name off a path, keeps the folder, and passes the folder on. */
extern "C" void __stdcall fn_00404663(Item* item, int a, const char* file)
{
    char path[260];
    fn_00408ff4(path, file);
    char* name = strrchr(path, '\\');
    if (name)
        name++;
    else
        name = path;
    *name = 0;
    fn_004046be(item, a, 0, item->f10 - item->f14, path);
}
