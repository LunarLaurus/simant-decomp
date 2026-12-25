// 7:b676 OPEN flags=/AM /G2 /Ox /Gs size=40
// OPEN: switch sweep with /Ow, /Oe, /Oz, /Op, /Oi, /Os, /Ot and /Oa: none moves it.
// OPEN: first difference is the size (38 bytes against 40): the exe keeps left in si and loads top through ax
// (mov ax, [bp+8]; push ax; push si; mov di, ax), where the compiler loads both into registers at entry, left in di
// and top in si. Tried: the plain form and register copies of the arguments. It may be the same si/di swap as
// PlacePillTile and PillGetLife. Parameter names and types are guesses.
extern void __far win_RectFill(int left, int top);
extern void __far GRectOutline(int left, int top, int right);

void __far win_RectFillOutline(int left, int top, int right)
{
    win_RectFill(left, top);
    GRectOutline(left, top, right);
}
