// 0x00407204 MATCH flags=/O1 size=58
extern "C" int _fltused = 0;
extern "C" void __cdecl fn_0040900c(int);

struct Inner76 {
    int f0;
    int count;
    void fn_00406f0a();
};

struct Obj76 {
    Inner76 *m0;
    bool fn_00406fd6();
    void fn_00407146(int);
    void f(int a);
};

void Obj76::f(int a)
{
    if (!fn_00406fd6()) return;
    if (!a) return;
    Inner76 *p = m0;
    if ((unsigned)a == (unsigned)p->count + 1) {
        p->fn_00406f0a();
        return;
    }
    fn_00407146(a);
    fn_0040900c(a);
}
