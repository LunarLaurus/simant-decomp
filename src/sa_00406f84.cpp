// 0x00406f84 MATCH flags=/O1 size=82
extern "C" int _fltused = 0;
extern "C" char g_0040d9f0[];

struct Inner92 { int count; Inner92* fn_00406e66(Inner92*); Inner92* fn_00406df7(); };
struct Outer92 { Inner92* m; void TSM1_92_stub(bool flag); };
extern "C" void* __cdecl fn_00409012(int);

Inner92* Inner92::fn_00406df7() { return this; }
Inner92* Inner92::fn_00406e66(Inner92* p) { (void)p; return this; }
void Outer92::TSM1_92_stub(bool flag)
{
    if (m->count <= 1) return;
    m->count = m->count - 1;
    if (flag == true) { void* q = fn_00409012(0x14); m = q ? ((Inner92*)q)->fn_00406e66(m) : 0; }
    else { void* q = fn_00409012(0x14); m = q ? ((Inner92*)q)->fn_00406df7() : 0; }
    if (!m) m = (Inner92*)g_0040d9f0;
}
