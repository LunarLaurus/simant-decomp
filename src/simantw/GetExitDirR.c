// 5:1240 MATCH flags=/AM /G2 /Ox /Gs size=164
extern unsigned char MapR[][64];
extern unsigned char __far ExitMapR[][64];
extern char __far Dx8[8];
extern char __far Dy8[8];
extern int __far SRand2(void);

int __far GetExitDirR(int x, int y, int dir)
{
    int i;
    int nx;
    int ny;
    int back;
    int best;
    int result;
    int v;

    if (y == 1) {
        if (MapR[x][0] == 0x18)
            return 1;
        return SRand2() * 4 + 3;
    }
    back = dir ^ 4;
    result = 0;
    best = 0;
    for (i = 0; i < 8; i++) {
        ny = y + Dy8[i];
        nx = x + Dx8[i];
        if (nx >= 0 && nx <= 63 && ny >= 0 && ny <= 63) {
            v = ExitMapR[nx][ny];
            if (v > best && i != back) {
                best = v;
                result = i + 1;
            }
        }
    }
    return result;
}
