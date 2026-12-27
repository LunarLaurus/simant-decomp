// 6:3c3c OPEN flags=/AM /G2 /Ox /Gs size=100
// OPEN: first difference is the size (88 bytes against 100): the exe keeps x and y in si and di, spills the cell
// pointer and the far pointer into the flag table to the frame (enter 6), and loads the segment of BlistT through a
// word of DGROUP; the compiler needs less. Tried: the cell tested directly and through an int copy. MapB, FoodB, Tindex and BlistT are named by SIMANTW.SYM; their types and shapes and the parameter
// names are guesses, and so is the meaning of the tile values 0x10 to 0x13 and of the flag bit 8.
// DISTANCE order=22 size=12 slots=5 regs_local=7 regs_eval=0 bytes=71 (patch 0005)
extern unsigned char MapB[][64];
extern int __far FoodB;
extern int __far Tindex;
extern unsigned char __far BlistT[502];

int __far DropFoodB(int x, int y)
{
    int dropped = 0;
    unsigned char *cell = &MapB[x][y];
    unsigned char __far *flags;
    int tile = *cell;

    if (tile < 0x10) {
        *cell = 0x10;
        dropped = 1;
    } else if (tile < 0x13) {
        (*cell)++;
        dropped = 1;
    }
    FoodB++;
    flags = &BlistT[Tindex];
    if (*flags & 8)
        *flags -= 8;
    return dropped;
}
