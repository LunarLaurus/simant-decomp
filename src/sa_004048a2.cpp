// 0x004048a2 MATCH flags=/O1 /G6 size=58

extern "C" int __stdcall fn_004067cb(char* buffer);
extern "C" void __stdcall fn_004046be(void* object, int a, int count, int start, const char* text);  // GUESS

/* GUESS: an object with a range from +0x14 to +0x10; every name is a guess. */
struct Range {
    int f00, f04, f08, f0c;
    int end;
    int start;
};

extern "C" void __stdcall fn_004048a2(Range* object, int a, int b)
{
    char path[260];
    if (fn_004067cb(path))
        fn_004046be(object, a, object->end - object->start, object->start, path);
}
