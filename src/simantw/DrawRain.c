// 3:ba9e MATCH flags=/AM /G2 /Ox /Gs size=112
extern int __far SRand1(int range);
extern int yardAnimHandle[7];
extern int __far hanim_AddAnimObject(int handle, int x, int y, int z, int flags);
extern void __far hanim_SetObjectPos(int x, int y, int z, int handle, int object, int flags);
static int rain[15];

void __far DrawRain(void)
{
    int *p;
    int i;
    int x, y;

    for (i = 14, p = &rain[15]; p--, i--;) {
        x = SRand1(400) + 50;
        y = SRand1(150);
        if (*p != -1)
            hanim_SetObjectPos(x, y, 0x1b5d, yardAnimHandle[0], *p, 0x8000);
        else
            *p = hanim_AddAnimObject(yardAnimHandle[0], x, y, 0x1b5d, 0x3e8);
    }
}
