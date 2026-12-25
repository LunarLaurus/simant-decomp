// 0x00403096 MATCH flags=/O1 /G6 size=46

/* GUESS: a settings record, as in sa_00403068.cpp; only the offsets written here are known, and every name is a
   guess. */
struct Settings {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40;
};

extern "C" void __stdcall fn_00403096(Settings* s)
{
    s->f3c = 0;
    s->f40 = 0;
    s->f00 = 2000000;
    s->f0c = 500000;
    s->f18 = 2000000;
    s->f24 = 200;
    s->f30 = 10;
}
