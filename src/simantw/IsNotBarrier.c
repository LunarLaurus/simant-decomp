// 5:94a0 OPEN flags=/AM /G2 /Ox /Gs size=37
// OPEN: first difference is the size (38 bytes against 37): the exe ends the second test with cmp bx, 0x5f; jle to
// the shared mov ax, 1, where the compiler writes jmp SHORT to the first test's jg and pads with a nop (the same as
// IsThisPebble). A copy of the parameter (the exe holds it in bx) is needed to put it in bx. Tried: nested ifs,
// returns split the other way round (jle and jg swapped), a conditional expression (44 bytes) and the switches /Oa,
// /Ow, /Oe, /Og, /Oo, /Ot (no change). TERRAINset is named by SIMANTW.SYM (9:9b6e); its type, the limits' meaning
// and the parameter name are guesses.
// DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=0 bytes=7 (patch 0005)
extern int __far TERRAINset;

int __far IsNotBarrier(int tile)
{
    int t = tile;

    if (TERRAINset == 0) {
        if (t <= 0x50)
            return 1;
    } else if (t <= 0x5f) {
        return 1;
    }
    return 0;
}
