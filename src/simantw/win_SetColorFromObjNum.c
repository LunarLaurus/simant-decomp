// 7:b4b2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 152 bytes in the program, 150 here: the program keeps the object pointer on the stack and scales the colour in ax.
// DISTANCE order=4 size=2 slots=1 regs_local=1 regs_eval=4 bytes=95 (patch 0005)
struct obj {
    // STAND-IN: int[18], the object record before the flags is unknown
    int f00[18];
    unsigned char flags;
    unsigned char flags2;
    signed char color;
    signed char downColor;
};

extern unsigned char __far win_colors[][6];
extern char displayType;
extern void __far win_LockWin(int win);
extern void __far win_UnlockWin(int win);
extern struct obj __far * __far win_ObjAddr(int obj);
extern void __far GSetAttrib(int first, int second, int mode);

/* The colour record of the object drawn last; the name is a guess. */
static signed char __far *objColor;

void __far win_SetColorFromObjNum(int num)
{
    struct obj __far *obj;

    win_LockWin(num);
    obj = win_ObjAddr(num);
    objColor = (signed char __far *)win_colors[obj->flags & 4 ? obj->downColor : obj->color];
    if (!(displayType & 1))
        GSetAttrib(objColor[0] * 0x101, objColor[2] * 0x101, objColor[0] * 0x101);
    else
        GSetAttrib(objColor[0] * 0x101, objColor[3] * 0x101, objColor[0] * 0x101);
    win_UnlockWin(num);
}
