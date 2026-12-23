// 0x00406f0f MATCH flags=/O1 size=5
struct A { int a; int b; int c; int g() const; };
int A::g() const { return c - 1; }
