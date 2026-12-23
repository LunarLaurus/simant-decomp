// 0x00403e8a MATCH flags=/O1 size=103
extern "C" int _fltused = 0;
extern "C" char g_0040a174[];
extern "C" char g_0040a178[];
extern "C" char g_0040a194[];
extern "C" char g_0040d6dc[];
extern "C" char g_0040dda8[];
typedef int (__stdcall *P1)(int);
typedef int (__stdcall *P4)(int, unsigned, int, unsigned);
typedef int (__stdcall *P6)(int, int, int, int, unsigned, int);

extern "C" void __stdcall fn_004042d8(int);

// Ghidra inventory: FUN_00403E8A, RVA 0x3E8A; stdcall WndProc-style import dispatch
// (WM_SIZE/WM_SETFOCUS/WM_CLOSE/default DefWindowProcA). The fn_004042d8 call targets the
// real function at PE RVA 0x42D8; rel32 is calibrated by an accepted zero-only
// .text$B placement scaffold (link-time layout only, no emitted code, no target
// bytes). Parent-verified linked PE body == hash-verified PE bytes.
extern "C" int __stdcall FUN_00403E8A(int h, unsigned msg, int w, unsigned l)
{
    switch (msg) {
    case 5:
        (*(P6 *)g_0040a178)(*(int *)g_0040dda8, 0, 0, (unsigned short)l, l >> 16, 1);
        break;
    case 7:
        (*(P1 *)g_0040a174)(*(int *)g_0040dda8);
        break;
    case 16:
        fn_004042d8(*(int *)g_0040d6dc);
        break;
    default:
        return (*(P4 *)g_0040a194)(h, msg, w, l);
    }
    return 0;
}

// Accepted zero-array placement scaffold: link-time layout only, no emitted code.
