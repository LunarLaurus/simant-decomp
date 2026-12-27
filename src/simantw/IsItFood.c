// 6:2d1a MATCH flags=/AM /G2 /Ox /Gs size=51
extern int __far TERRAINset;

int __far IsItFood(int tile)
{
    return TERRAINset == 0 ? tile >= 0x48 && tile <= 0x4b : tile >= 0x18 && tile <= 0x27;
}
