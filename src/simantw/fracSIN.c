// 7:69c8 MATCH flags=/AM /G2 /Ox /Gs size=70
extern int __far * __far FracSineTab;

int __far fracSIN(int angle)
{
    int i = angle & 0x7f;
    int value;

    if (i > 0x3f)
        i = 0x80 - i;
    if (i == 0x40)
        value = 0x7fff;
    else
        value = FracSineTab[i & 0x3f];
    if ((angle & 0xff) > 0x7f)
        value = -value;
    return value;
}
