// 7:ade0 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_font_MakeImage" is 534 bytes, declared 595
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=247 size=61 slots=56 regs_local=12 regs_eval=11 bytes=497 (patch 0005)
extern int buffer_max_height;
extern int buffer_max_width;
extern int dest_bitmap_width;
extern int __far out_buffer;
extern int source_bitmap_width;
static int g_1048_c696;
extern void __far ClearBuffer();
extern void __far DrawChar();

int __far font_MakeImage(char *a1, int a2, int a3, int a4)
{
    int copy_a2 = a2;
    char *v1;
    char v2;
    unsigned char v3;
    int v4;
    int v5;
    unsigned v6;
    int v7;
    unsigned v8;
    int *v10;
    int v11;
    char *v12;
    int v13;
    int v14;
    char *v15;
    unsigned l10;
    int la;
    int l6;
    int l4;

    l10 = *(unsigned *)(a3 + 6);
    ClearBuffer(*(int *)0x7d20, *(int *)0x7d22, buffer_max_width * buffer_max_height);
    source_bitmap_width = *(int *)(a3 + 0x18) << 1;
    v11 = 0;
    l6 = 0;
    v13 = (int)((unsigned long)a1 >> 0x10);
    v15 = (char *)".\n";
    if (*(int *)(a3 + 0x26) == 0) {
        v8 = 0xffff;
        v12 = a1;
        do {
            if (v8 == 0) {
                break;
            }
            v8 = v8 - 1;
            v1 = v12;
            v12 = v12 + 1;
        } while (*v1 != '\0');
        l6 = *(int *)(a3 + 6) * (~v8 - 1);
    } else if (*a1 != '\0') {
        l6 = 0;
        do {
            v8 = *(unsigned *)((unsigned)(unsigned char)a1[v11] * 2 + *(int *)(a3 + 0x22));
            v6 = (unsigned)*(unsigned char *)(*(int *)(a3 + 0x28) * 2 + *(int *)(a3 + 0x22));
            if (v8 != 0xffff) {
                v6 = v8 & 0xff;
            }
            v11 = v11 + 1;
            l6 = l6 + v6 + (unsigned)(*(int *)(a3 + 8) < 0);
            v15 = 0;
        } while (a1[v11] != '\0');
    }
    dest_bitmap_width = (l6 + copy_a2 + 7) >> 3;
    *(int *)0x7d1e = *(int *)(a3 + 0xe);
    v11 = buffer_max_width;
    v4 = *(int *)(a3 + 0xc);
    la = 0;
    v2 = *a1;
    for (; (v2 != '\0') && (copy_a2 < (v11 * 8 - v4)); copy_a2 = copy_a2 + l10) {
        v3 = a1[la];
        if (*(int *)((unsigned)v3 * 2 + *(int *)(a3 + 0x22)) == -1) {
            v3 = *(unsigned char *)(a3 + 0x28);
        }
        v7 = (unsigned)v3 * 2;
        if (*(int *)(a3 + 0x26) != 0) {
            l10 = (unsigned)*(unsigned char *)((int)*(long *)(a3 + 0x22) + v7);
        }
        v14 = (int)((unsigned long)*(long *)(a3 + 0x1e) >> 0x10);
        v10 = (int *)((int)*(long *)(a3 + 0x1e) + v7);
        v5 = *v10;
        if (*(int *)(a3 + 8) < 0) {
            l4 = 0;
            l10 = l10 + 1;
        } else {
            l4 = (unsigned)*(unsigned char *)((int)*(long *)(a3 + 0x22) + v7 + 1) + *(int *)(a3 + 8);
        }
        DrawChar(*(int *)(a3 + 0x1a) + source_bitmap_width, *(int *)(a3 + 0x1c), *(int *)0x7d20, *(int *)0x7d22, -(v5 - v10[1]), *(int *)(a3 + 0xe) + -1, v5, l4 + copy_a2);
        la = la + 1;
        v2 = a1[la];
    }
    v13 = *(int *)&g_1048_c696;
    out_buffer = copy_a2;
    *(int *)0x7d1e = *(int *)0x7d1e + -1;
    return 0x7d1c;
}
