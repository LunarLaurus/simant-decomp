// 7:c606 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: 96 bytes against 91. The program loads the window pointer with les into cx and keeps es over the loop; this
// loads it into bx, copies it and saves the segment in the frame. Six forms of the loop did not move it.
// DISTANCE order=4 size=5 slots=2 regs_local=12 regs_eval=0 bytes=67 (patch 0005)
struct object {
    // STAND-IN: object, size at +0x22, members before it unknown
    char _unknown0[0x22];
    int size;
};
struct window {
    // STAND-IN: window, count at +0x0c, members before it unknown
    char _unknown0[0x0c];
    int count;
    // STAND-IN: window, object pointers from +0x2c, members before them unknown
    char _unknown1[0x1e];
    struct object __far *objects[1];
};
extern struct window __far *win_handles[];

/* The objects of a window lie one after another behind the pointer table; fills the table after the window moved. */
void __far RepointObjects(int id)
{
    struct window __far *w = win_handles[id >> 8];
    int n = w->count;
    struct object __far *o = (struct object __far *)&w->objects[n];
    int i;

    for (i = 0; i < n; i++) {
        w->objects[i] = o;
        o = (struct object __far *)((char __far *)o + o->size);
    }
}
