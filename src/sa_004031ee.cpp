// 0x004031ee MATCH flags=/O1 /G6 size=70
extern "C" int __stdcall fn_00406ddf();
extern "C" int __stdcall fn_004067cb(int arg);
extern "C" int __stdcall fn_00406a51(int arg);
extern "C" int __stdcall fn_00406d04(int arg);

/* GUESS: the names; picks one of three calls by mode, the third only when fn_00406ddf returns 3. */
extern "C" int __stdcall fn_004031ee(int mode, int arg)
{
    int three = fn_00406ddf() == 3;
    switch (mode) {
    case 0:
        return fn_004067cb(arg);
    case 1:
        return fn_00406a51(arg);
    case 2:
        if (three)
            return fn_00406d04(arg);
    }
    return 0;
}
