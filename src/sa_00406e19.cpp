// 0x00406e19 MATCH flags=/O1 size=77
extern "C" int _fltused = 0;

// GUESS: a state object with a counter, two scalar fields and a flag.
struct State {
    int state;
    int count;
    int a;
    int b;
    char flag;
    bool fn_00406f14(void* p, int mode);
    void fn_00406f0a();
    State* TSM1_5(int arg);
};
extern "C" void* fn_00409000(int arg);
extern "C" void fn_00408ff4(int n, int arg);

State* State::TSM1_5(int arg)
{
    state = 1;
    count = 0;
    a = 0;
    b = 0;
    flag = 0;
    void* p = fn_00409000(arg);
    if (fn_00406f14(p, 0)) {
        fn_00408ff4(count + 1, arg);
        fn_00406f0a();
    }
    return this;
}
