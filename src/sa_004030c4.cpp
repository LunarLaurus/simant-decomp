// 0x004030c4 MATCH flags=/O1 /G6 size=152
extern "C" int __cdecl fn_0040315c();
extern "C" int __stdcall fn_004067cb(char* path);  // GUESS: writes a path of up to 260 characters
extern "C" int __stdcall fn_00406a51(char* path);  // GUESS: writes the short path of the program
extern "C" int __stdcall fn_00406d04(char* path);
extern "C" int __stdcall fn_004031ab(char* path);
extern "C" void __stdcall fn_00406dd3(int kind);
extern "C" void __stdcall fn_004031e4();

/* GUESS: the names; finds a path in one of the three ways, takes the first that fn_004031ab accepts and records which
   way it was. Returns 1 when one was taken. */
extern "C" int __cdecl fn_004030c4()
{
    char path[260];
    int found = 0;
    if (!fn_0040315c()) {
        if (fn_004067cb(path) && fn_004031ab(path)) {
            fn_00406dd3(2);
            found = 1;
        }
    } else {
        if (fn_00406a51(path) && fn_004031ab(path)) {
            fn_00406dd3(1);
            found = 1;
        }
        if (!found && fn_00406d04(path) && fn_004031ab(path)) {
            fn_00406dd3(3);
            found = 1;
        }
    }
    if (!found)
        fn_004031e4();
    return found;
}
