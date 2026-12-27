// 7:6dac MATCH flags=/AM /G2 /Oxaz /Gs size=64
extern unsigned char MapA[][64];

int __far GrabMap(int x, int y)
{
    return MapA[x > 127 ? 0 : 0 > x ? 127 : x][y > 63 ? 0 : 0 > y ? 63 : y];
}
