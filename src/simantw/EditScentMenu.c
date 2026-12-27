// 3:675e MATCH flags=/AM /G2 /Ox /Gs size=103
struct rect {
    int left, top, right, bottom;
};

extern int ELayerMode;
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern int __far win_DoProxMenu(int menu, int item, int x, int y);
extern void __far clip_SetWin(int win);
extern void __far win_SetObjSelectedState(int obj, int selected);
extern void __far ForceUpdateEdit(void);

void __far EditScentMenu(void)
{
    struct rect r;
    int item;

    win_GetObjRect(0x10, &r);
    item = win_DoProxMenu(0x600, ELayerMode + 1, r.right + 2, r.top);
    if (item != -1) {
        ELayerMode = item - 1;
        clip_SetWin(0);
        win_SetObjSelectedState(0x10, ELayerMode != -1);
        ForceUpdateEdit();
    }
}
