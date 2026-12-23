// 7:bb44 MATCH flags=/AM /G2 /Ox /Gs size=32
struct winobj {
    char unknown[0x24];
    unsigned char flags;
};

extern void __far win_DrawObjectI(struct winobj __far *obj);

void __far win_DrawObject(struct winobj __far *obj)
{
    if (obj->flags & 1)
        win_DrawObjectI(obj);
}
