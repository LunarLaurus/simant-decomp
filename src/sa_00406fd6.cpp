// 0x00406fd6 MATCH flags=/O1 size=32
extern "C" char g_0040d9f0[];
struct N6 { int a; int v; };
struct A6 { N6 *p; bool f() const; };
// src: EXPORT 0x6fd6
bool A6::f() const { N6 *q = p; return q && q != (N6*)g_0040d9f0 && (bool)q->v; }
