// 0x00401f95 MATCH flags=/O1 /G6 size=212
// STAND-IN: int[72], the whole record at +0x00, members unknown
struct Record {
    int d[72];
};

extern "C" void* g_0040d6dc;  // GUESS: a handle
extern "C" char g_0040c408[];
extern "C" int __stdcall fn_00405ed5(Record* record, int a, const char* text, int b);
extern "C" void __stdcall fn_00405f0d(Record* record, void* handle);
extern "C" void __stdcall fn_00405f23(Record* record);
extern "C" void __stdcall fn_00405ef3(Record* record, char* buffer, int size);
extern "C" int __stdcall fn_004060c2(const char* text);  // GUESS: the length of the text
extern "C" void __stdcall fn_004060ac(char* text, const char* more);  // GUESS: appends text
extern "C" int __stdcall fn_00405e93(Record* record, char* text);
extern "C" int __stdcall fn_00405c52(Record* record);

/* GUESS: the names; with a name it hands the name to fn_00405ed5; without one it takes the record's own text, cuts
   its extension, appends the text of g_0040c408 and sets it. */
extern "C" int __stdcall fn_00401f95(Record* record, const char* name)
{
    if (name) {
        fn_00405ed5(record, 0x106, name, 2);
    } else {
        fn_00405f0d(record, g_0040d6dc);
        Record copy = *record;
        fn_00405f23(&copy);
        char path[264];
        fn_00405ef3(record, path, 250);
        char* end = path + fn_004060c2(path);
        char* dot = end;
        while (dot > path) {
            dot--;
            if (*dot == '.')
                break;
        }
        if (dot == path)
            dot = end;
        *dot = 0;
        fn_004060ac(dot, g_0040c408);
        *record = copy;
        fn_00405e93(record, path);
    }
    return fn_00405c52(record);
}
