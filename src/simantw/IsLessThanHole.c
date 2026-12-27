// 5:9784 OPEN flags=/AM /G2 /Ox /Gs size=37
// OPEN: the same first difference as IsNotBarrier (5:94a0): the exe ends the second test with a conditional jump to
// the shared mov ax, 1, the compiler with jmp SHORT and a nop (38 bytes against 37). TERRAINset is named by
// SIMANTW.SYM (9:9b6e); its type, the limits' meaning and the parameter name are guesses.
// DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=0 bytes=7 (patch 0005)
extern int __far TERRAINset;

int __far IsLessThanHole(int tile)
{
    int t = tile;

    if (TERRAINset == 0) {
        if (t < 0x50)
            return 1;
    } else if (t < 0x59) {
        return 1;
    }
    return 0;
}
