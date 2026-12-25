// 0x00402465 MATCH flags=/O1 /G6 size=136
/* GUESS: the names of the types and fields; the sizes follow the block copies of the exe. */
// STAND-IN: int[72], the whole block at +0x00, members unknown
struct Block72 {
    int d[72];
};

// STAND-IN: int[8], the whole block at +0x00, members unknown
struct Block8 {
    int d[8];
};

struct Object {
    int f00, f04, f08, f0c, f10;
    Block72 f14;
    Block8 f134;
    int f154;
};

extern "C" int __stdcall fn_00405326(Block72* source, Block8* name, int* out);
extern "C" int __stdcall fn_004024ed(int list, int a);
extern "C" void __stdcall fn_00404cc2(Object* object, int a);
extern "C" int __stdcall fn_00405bd5(int list);

extern "C" int __stdcall fn_00402465(Object* object, Block72* source, Block8* name)
{
    int result = 0;
    object->f04 = 0;
    object->f00 = 1;
    object->f14 = *source;
    object->f134 = *name;
    object->f154 = fn_00405326(source, name, &object->f10);
    if (object->f154) {
        fn_00404cc2(object, fn_004024ed(object->f154, 2));
        object->f0c = fn_00405bd5(object->f154);
        object->f08 = fn_004024ed(object->f154, 0);
        result = 1;
    }
    return result;
}
