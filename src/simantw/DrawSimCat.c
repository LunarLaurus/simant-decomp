// 3:b200 OPEN flags=/AM /G2 /Oswg /Gs size=132
// OPEN: size differs: 136 bytes, declared 132. The program keeps the frame in DX and x and y in memory; ours keeps
// all three in memory. Tried the global used directly, a register variable, /Ox, /Oail, /Ocgilt.
// DISTANCE order=10 size=4 slots=4 regs_local=0 regs_eval=4 bytes=98 (patch 0005)
/* Draws the cat in the yard, offset by the frame of its jump or run. The table names are guesses. The offset tables are
 * initialised game data: they are declared here without their contents. */
extern int CatX, CatY, CatFrame;
extern int yardAnimHandle[];
extern int __far hanim_AddAnimObject(int anim, int x, int y, int frame, int flag);
extern void __far hanim_SetObjectPos(int x, int y, int frame, int anim, int object, int flag);

static char jumpX[4];
static char jumpY[4];
static char runX[10];
static char runY[10];

void __far DrawSimCat(void)
{
    register int frame = CatFrame;
    int x = CatX;
    int y = CatY;

    if (frame >= 10) {
        if (frame < 20) {
            x += jumpX[frame - 10];
            y += jumpY[frame - 10];
        } else {
            x += runX[frame - 20];
            y += runY[frame - 20];
        }
    }
    if (yardAnimHandle[2] != -1)
        hanim_SetObjectPos(x, y, frame + 0x514, yardAnimHandle[0], yardAnimHandle[2], -1);
    else
        yardAnimHandle[2] = hanim_AddAnimObject(yardAnimHandle[0], x, y, frame + 0x514, -1);
}
