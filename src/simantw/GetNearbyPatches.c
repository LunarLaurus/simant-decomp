// 7:3ce4 MATCH flags=/AM /G2 /Ox /Gs size=103
// Scores the six yard patches around a patch: up for black ants, down for red. Parameter, local and table names
// are guesses. The offset tables are initialised game data: they are declared here without their contents.
extern unsigned char __far YMapPopB[][16];
extern unsigned char __far YMapPopR[][16];
static unsigned char nearX[6];
static unsigned char nearY[6];

int __far GetNearbyPatches(int x, int y)
{
    int i, nx, ny;
    int score = 0;

    for (i = 0; i < 6; i++) {
        nx = x + nearX[i];
        ny = y + nearY[i];
        if (nx >= 0 && ny >= 0 && nx < 12 && ny < 16) {
            if (YMapPopB[nx][ny])
                score += 3;
            if (YMapPopR[nx][ny])
                score -= 3;
        }
    }
    return score;
}
