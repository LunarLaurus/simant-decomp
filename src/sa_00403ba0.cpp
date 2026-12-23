// 0x00403ba0 MATCH flags=/O1 size=232
extern "C" int _fltused = 0;
extern "C" char g_0040a140[];
extern "C" char g_0040a144[];
extern "C" char g_0040a148[];
extern "C" char g_0040a188[];
extern "C" char g_0040d86c[];
typedef int (__stdcall *F2)(int, int);

struct Flags3ba0
{
    unsigned bit0 : 1;
    unsigned bit1 : 1;
    unsigned bit2 : 1;
    unsigned bit3 : 1;
    unsigned rest : 28;
};

extern "C" Flags3ba0 g_0040d868;

// src: EXPORT 0x3ba0
extern "C" int __stdcall FUN_00403BA0(int h, unsigned msg, int w, int l)
{
    int r = 0;
    switch (msg) {
    case 0x111: {
        switch (w) {
        case 1:
            r = 1;
            (*(F2 *)g_0040a148)(h, r);
            break;
        case 2:
            r = 1;
            (*(F2 *)g_0040a148)(h, 0);
            break;
        case 0xC9:
            if ((*(F2 *)g_0040a188)(h, 0xC9)) g_0040d868.bit2 = 1;
            else g_0040d868.bit2 = 0;
            break;
        case 0xCA:
            if ((*(F2 *)g_0040a188)(h, 0xCA)) g_0040d868.bit1 = 1;
            else g_0040d868.bit1 = 0;
            break;
        case 0xCB:
            if ((*(F2 *)g_0040a188)(h, 0xCB)) g_0040d868.bit3 = 1;
            else g_0040d868.bit3 = 0;
            break;
        }
        break;
    }
    case 0x110: {
        int x = (*(F2 *)g_0040a144)(h, 0xCC);
        if (x) (*(F2 *)g_0040a140)(x, *(int *)g_0040d86c);
        break;
    }
    }
    return r;
}

char w126_pad[43109] = {0};
Flags3ba0 g_0040d868 = {0};
