// 0x00404de7 MATCH flags=/O1 /G6 size=210
struct Interface;

/* GUESS: the names; a function table in the style of COM, with the object as the first argument on the stack. Only
   the entries that are called here are named. */
struct InterfaceTable {
    void* f00;
    void* f04;
    int(__stdcall* fRelease)(Interface* self);
    int(__stdcall* fQuery)(Interface* self, const void* first, const void* second, Interface** out);
    int(__stdcall* fOpen)(Interface* self, int flags);
    // STAND-IN: void*[14], the entries at +0x14 to +0x48, not used here
    void* f14[14];
    int(__stdcall* fGetName)(Interface* self, char* buffer, int size);
};

struct Interface {
    InterfaceTable* table;
};

extern "C" char g_0040a2b0[];
extern "C" char g_0040a2c0[];
extern "C" int __stdcall fn_004017ff(int mode, int object);
extern "C" int __stdcall fn_00404eb9(int object, int a);
extern "C" Interface* __stdcall fn_00406622();
extern "C" Interface* __stdcall fn_00406735(Interface* from);
extern "C" int __stdcall fn_0040654e();  // GUESS: gives a handle
extern "C" int __stdcall fn_00406050(int handle, int id, char* buffer, int size);  // GUESS: loads a string by id
extern "C" int __stdcall fn_00405ed5(int object, int a, char* text, int b);

/* GUESS: the names; tries the direct way (fn_004017ff and fn_00404eb9), and else asks the service for an interface,
   takes a name from it, and goes on with a string and a second try. The interface pointer is written over the storage
   of the first argument. */
extern "C" int __stdcall fn_00404de7(int object, int a)
{
    char name[262];
    char text[261];
    int result = 0;
    int self = object;
    if (fn_004017ff(0, self) && fn_00404eb9(self, a)) {
        result = 1;
    } else {
        Interface* service = fn_00406735(fn_00406622());
        int status = service->table->fQuery(service, g_0040a2c0, g_0040a2b0, (Interface**)&object);
        if (status == 0) {
            Interface** found = (Interface**)&object;
            int error = (*found)->table->fOpen(*found, 0);
            if (error == 0)
                error = (*found)->table->fGetName(*found, name, 0x106);
            (*found)->table->fRelease(*found);
            if (error == 0) {
                error = 0x105;
                if (fn_00406050(fn_0040654e(), 0xfa1, text, error)) {
                    if (fn_00405ed5(self, error, name, 2) && fn_00404eb9(self, a))
                        result = 1;
                }
            }
        }
    }
    return result;
}
