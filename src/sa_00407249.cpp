// 0x00407249 MATCH flags=/O1 size=25
extern "C" int _fltused = 0;

struct S {
    void* child;
    bool fn_00406fd6();
    int fn_00406ecd();
    int run();
};

int S::fn_00406ecd() { return (int)child; }


bool S::fn_00406fd6() { return true; }


int S::run() {
    if (fn_00406fd6()) return ((S*)child)->fn_00406ecd();
    return 0;
}
