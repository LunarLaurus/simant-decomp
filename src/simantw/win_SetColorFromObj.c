// 7:b442 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 114 bytes, the program 111: it keeps the table address in ax. Tried the table as char[][6] and records, an index local and pointer forms.
// DISTANCE order=3 size=3 slots=0 regs_local=0 regs_eval=4 bytes=63 (patch 0005)
/* The object's colour record; only these members are read here. */
struct object {
    // STAND-IN: char[0x24], the members before the flags are unknown
    char f00[0x24];
    char flags;
    char f25;
    char color;
    char hotColor;
};

extern char __far win_colors[][6];
extern char displayType;
extern void __far GSetAttrib(int first, int second, int mode);
static char __far *entry;

void __far win_SetColorFromObj(struct object __far *object)
{
    entry = win_colors[(object->flags & 4) ? object->hotColor : object->color];
    if (!(displayType & 1))
        GSetAttrib(entry[0] * 0x101, entry[2] * 0x101, entry[0] * 0x101);
    else
        GSetAttrib(entry[0] * 0x101, entry[3] * 0x101, entry[0] * 0x101);
}
