// 3:6e72 MATCH flags=/AM /G2 /Ox /Gs size=86
struct rect {
    int left, top, right, bottom;
};

extern int __far MeWarnHealth;
extern void __far win_GetObjRect(int obj, struct rect __far *r);

/* Object 0x11 is a vertical slider, the other one horizontal: the point's place along it, as a percentage. */
void __far DoHealthSetY(int __far *point, int obj)
{
    struct rect r;

    win_GetObjRect(obj, &r);
    if (obj == 0x11)
        MeWarnHealth = (r.bottom - point[5]) * 100 / (r.bottom - r.top);
    else
        MeWarnHealth = (point[4] - r.left) * 100 / (r.right - r.left);
}
