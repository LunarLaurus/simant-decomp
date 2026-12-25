// 0x0040315c MATCH flags=/O1 /G6 size=79
extern "C" int __stdcall fn_00406df1();  // GUESS: returns a handle
extern "C" int __stdcall fn_004043f7(int handle, char* text, int size, unsigned char* info);

/* GUESS: the names; info is a 32 byte record of which only the byte at 12 is read, bit 0x40. */
extern "C" int __cdecl fn_0040315c()
{
    char text[0x105] = { 0 };
    // STAND-IN: unsigned char[32], flag byte at +0x0c, other members unknown
    unsigned char info[32];
    int result = 1;
    if (fn_004043f7(fn_00406df1(), text, sizeof text, info) && !(info[12] & 0x40))
        result = 0;
    return result;
}
