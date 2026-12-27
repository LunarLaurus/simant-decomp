// 5:34c2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: the program clears rows with rep stosw through the near data segment; memset gives rep stosb, a word loop stays a loop.
extern unsigned char MapA[128][64];
extern int __far DROPdir;
extern int __far SRand1(int range);
extern void __far MakeOutletH(int x, int y);

void __far CarpetFloorL(void)
{
    int x, y;

    for (x = 0; x <= 20; x++) {
        for (y = 0; y < 32; y++)
            ((int *)MapA[x])[y] = 0x6464;
    }
    for (x = 21; x <= 21; x++) {
        for (y = 0; y < 32; y++)
            ((int *)MapA[x])[y] = 0x7a7a;
    }
    for (x = 22; x <= 23; x++) {
        for (y = 0; y < 32; y++)
            ((int *)MapA[x])[y] = 0x7b7b;
    }
    for (x = 23; x <= 127; x++) {
        for (y = 0; y < 32; y++)
            ((int *)MapA[x])[y] = 0x303;
    }
    for (x = 23; x <= 127; x++)
        for (y = 0; y <= 63; y++)
            if (SRand1(200) == 0)
                MapA[x][y] = SRand1(2) + 0x3e;
    MakeOutletH(2, 0x19);
    DROPdir = 1;
}
