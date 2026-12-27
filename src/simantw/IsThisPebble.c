// 5:5f32 OPEN flags=/AM /G2 /Ox /Gs size=49
// OPEN: /Oa does not move it either.
// OPEN: first difference is the size (50 bytes against 49): the exe ends the second test with cmp dx, 0x31; jle to
// the shared mov ax, 1, where the compiler writes jmp to the first test's jg and pads with a nop. Tried: nested
// ifs, a result variable, and the range tests joined or split. The parameter names are guesses.
// DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=0 bytes=10 (patch 0005)
int __far IsThisPebble(int kind, int thing)
{
    if (kind <= 1) {
        if (kind == 1 && thing >= 0x51 && thing <= 0x53)
            return 1;
    } else if (thing >= 0x30 && thing <= 0x31) {
        return 1;
    }
    return 0;
}
