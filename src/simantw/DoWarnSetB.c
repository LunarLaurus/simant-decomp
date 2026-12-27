// 3:6e1c MATCH flags=/AM /G2 /Ox /Gs size=86
struct rect {
    int left, top, right, bottom;
};

extern int __far BlkWarnHealth;
extern void __far win_GetObjRect(int obj, struct rect __far *r);

/* Object 0x12 is a vertical slider, the other one horizontal: the point's place along it, as a percentage. */
void __far DoWarnSetB(int __far *point, int obj)
{
    struct rect r;

    win_GetObjRect(obj, &r);
    if (obj == 0x12)
        BlkWarnHealth = (r.bottom - point[5]) * 100 / (r.bottom - r.top);
    else
        BlkWarnHealth = (point[4] - r.left) * 100 / (r.right - r.left);
}
