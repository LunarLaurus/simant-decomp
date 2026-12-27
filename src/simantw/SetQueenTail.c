// 5:64f0 MATCH flags=/AM /G2 /Ox /Gs size=70
extern char __far Dx8[];
extern char __far Dy8[];
extern void __far SetLife(int a, int x, int y, int value);

void __far SetQueenTail(int a, int x, int y, int dir, int value)
{
    SetLife(a, x + Dx8[dir ^ 4], y + Dy8[dir ^ 4], value == 0xff ? 0xfe : value);
}
