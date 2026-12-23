// 5:3100 MATCH flags=/AM /G2 /Ox /Gs size=32
extern void __far MakeYardPatch(void);
extern void __far MakeHousePatch(int patch);

void __far MakeMap(int row, int col)
{
    int patch;

    patch = row * 16 + col;
    if (patch > 37)
        MakeYardPatch();
    else
        MakeHousePatch(patch);
}
