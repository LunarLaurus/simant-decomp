// 2:63ca MATCH flags=/AM /G2 /Ox /Gs size=69
/* An animation object record of 0x2c bytes; only the word at +0x20 is read here. */
struct hanim_object {
    // STAND-IN: char[0x20], the members before the id are unknown
    char f00[0x20];
    int id;
    // STAND-IN: char[0x0a], the members after the id are unknown
    char f22[0x0a];
};

struct hanim_object __far * __far _hanim_FindObject(struct hanim_object __far *object, int __far *count, int id,
    int __far *index)
{
    int i;

    for (i = 0; i < *count; i++, object++) {
        if (object->id == id) {
            *index = i;
            return object;
        }
    }
    return 0;
}
