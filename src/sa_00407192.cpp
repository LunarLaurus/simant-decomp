// 0x00407192 MATCH flags=/O1 size=7
struct N { int a; int b; };
struct A { N *p; int g() const; };
int A::g() const { return p->b + 1; }
