// 0x00406ec3 MATCH flags=/O1 size=10
extern "C" int _fltused = 0;
struct S { int unused; void* value; };
extern "C" void __cdecl fn_0040900c(void*);
// src: EXPORT 0x6ec3
extern "C" void __fastcall w_6ec3(S* p)
{
    fn_0040900c(p->value);
}
