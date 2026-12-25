// 0x00406df7 MATCH flags=/O1 /G6 size=34
// Sibling of State::TSM1_5 (0x00406e19), which has the same fields and calls the same
// member.
// GUESS: a state object with a counter, two scalar fields and a flag (as in sa_00406e19.cpp).
struct State {
    int state;
    int count;
    int a;
    int b;
    char flag;
    State();
    bool fn_00406f14(void* p, int mode);
};

State::State()
{
    state = 1;
    count = 0;
    a = 0;
    b = 0;
    flag = 0;
    fn_00406f14(0, 0);
}
