// 0x0040302d OPEN flags=/O1 /G6 size=59
// OPEN: first difference is the size (51 bytes against 59, order=3): the exe keeps the two calls to fn_00403096 for
// levels 0 and 1 as separate blocks (push esi, call, jmp), where the compiler joins them. Tried: switch in two case
// orders, and an if chain (57 bytes).
#include <string.h>

/* GUESS: the settings record that fn_00403068 and fn_00403096 fill; every name is a guess. */
struct Settings {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40;
};

extern "C" void __stdcall fn_00403068(Settings* s);
extern "C" void __stdcall fn_00403096(Settings* s);

/* GUESS: clears the 0x70-byte record and fills it with the defaults of the given level. */
extern "C" void __stdcall fn_0040302d(Settings* s, int level)
{
    memset(s, 0, 0x70);
    switch (level) {
    case 0:
        fn_00403096(s);
        break;
    case 1:
        fn_00403096(s);
        break;
    case 2:
        fn_00403068(s);
        break;
    }
}
