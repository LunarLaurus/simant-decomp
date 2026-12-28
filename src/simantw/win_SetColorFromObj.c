// 7:b442 MATCH flags=/AM /G2 /Ox /Gs size=111
// Draw in the colours of the object's record, or of its highlight record when it is lit.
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
    if (object->flags & 4)
        entry = win_colors[object->hotColor];
    else
        entry = win_colors[object->color];
    if (!(displayType & 1))
        GSetAttrib(entry[0] * 0x101, entry[2] * 0x101, entry[0] * 0x101);
    else
        GSetAttrib(entry[0] * 0x101, entry[3] * 0x101, entry[0] * 0x101);
}
