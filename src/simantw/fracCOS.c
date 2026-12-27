// 7:6a0e MATCH flags=/AM /G2 /Ox /Gs size=74
extern int __far * __far FracSineTab;

int __far fracCOS(int angle)
{
    int i = (angle - 0xc0) & 0x7f;
    int value;

    if (i > 0x3f)
        i = 0x80 - i;
    if (i == 0x40)
        value = 0x7fff;
    else
        value = FracSineTab[i & 0x3f];
    if (((angle + 0x40) & 0xff) > 0x7f)
        value = -value;
    return value;
}
