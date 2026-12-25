// 0x00401cde OPEN flags=/O1 /G6 size=248
// OPEN: first difference at byte 0xe: the exe keeps the zero in edi and the id (-1, 0x640, 0x641) in esi; the compiler
// does the reverse. Everything else is the same (248 bytes). Tried the id assigned after the zeroes, and the three
// zeroes as one chained assignment.
extern "C" void* g_0040d6dc;  // GUESS: a handle that strings are loaded from by number
extern "C" int __stdcall fn_00403d39(short code, int data);
extern "C" int __stdcall fn_004037a7(int handle, int mode);
extern "C" void __stdcall fn_00406050(void* handle, int id, char* buffer, int size);  // GUESS: loads a string by id
extern "C" void __stdcall fn_00401dd6(const char* text);  // GUESS: shows a message
extern "C" int __stdcall fn_00401e72(int handle, int data, const char* text);
extern "C" void __stdcall fn_00405d08(int* handle);  // GUESS: releases a handle
extern "C" void __stdcall fn_00405b3d(int* data);  // GUESS: releases data

/* GUESS: the names; by the kind (4, 8 or 16) picks a code and a text, makes a handle with fn_00403d39, checks it when
   asked to, and passes handle, data and text on. The three dwords the exe keeps together in memory are one local. */
extern "C" int __stdcall fn_00401cde(int check, int kind)
{
    struct {
        int handle;
        int result;
        int data;
    } state;
    char text[256];
    int id;
    int code;
    id = -1;
    state.data = state.handle = state.result = 0;
    if (kind == 4) {
        code = 0x2134;
        id = 0x640;
    } else if (kind == 8) {
        code = 0x2134;
        id = 0x641;
    } else if (kind == 16) {
        code = 0x213e;
    } else {
        state.result = 1;
        goto done;
    }
    state.handle = fn_00403d39((short)code, (int)&state.data);
    if (state.handle) {
        if (check && !fn_004037a7(state.handle, kind)) {
            fn_00406050(g_0040d6dc, 0x5e1, text, 256);
            fn_00401dd6(text);
        } else if (id != -1) {
            fn_00406050(g_0040d6dc, id, text, 256);
            state.result = fn_00401e72(state.handle, state.data, text);
        } else {
            state.result = fn_00401e72(state.handle, state.data, 0);
        }
    }
done:
    fn_00405d08(&state.handle);
    fn_00405b3d(&state.data);
    return state.result;
}
