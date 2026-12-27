// 5:12e4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 152 bytes both; two locals swap stack slots (byte 13).
// DISTANCE order=4 size=0 slots=2 regs_local=0 regs_eval=0 bytes=5 (patch 0005)
extern unsigned char __far ExitMapB[][64];
extern char __far Dx8[8];
extern char __far Dy8[8];
extern int __far SRand2(void);

int __far GetEnterDirB(int x, int y, int from)
{
    int back = from ^ 4;
    int best = -1;
    int least = ExitMapB[x][y];
    int i, nx, ny, value;

    for (i = 0; i < 8; i++) {
        if (i == back)
            continue;
        ny = Dy8[i] + y;
        nx = Dx8[i] + x;
        if (nx < 0 || nx > 63 || ny < 0 || ny > 63)
            continue;
        value = ExitMapB[nx][ny];
        if (!value)
            continue;
        if (value > least)
            continue;
        if (value < least || SRand2()) {
            least = value;
            best = i;
        }
    }
    return best;
}
