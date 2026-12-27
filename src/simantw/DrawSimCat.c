// 3:b200 OPEN flags=/AM /G2 /Ox /Gs
// Draws or moves the cat of the yard view. Local and table names are guesses. The offset tables are initialised
// game data: they are declared here without their contents.
// OPEN: size differs: the object's function "_DrawSimCat" is 134 bytes, declared 132
// The program keeps the frame in dx and has a 4 byte frame. Tried: frame locals and inline helpers.
// DISTANCE order=14 size=2 slots=0 regs_local=9 regs_eval=1 bytes=93 (patch 0005)
extern int CatFrame;
extern int CatX;
extern int CatY;
extern int yardAnimHandle[];
extern void __far hanim_SetObjectPos(int anim, int object, int x, int y, int frame, int flag);
extern int __far hanim_AddAnimObject(int anim, int x, int y, int frame, int flag);

static char walkX[4];
static char walkY[4];
static char jumpX[10];
static char jumpY[10];

static __inline void Offset(int *px, int *py, int frame)
{
    if (frame >= 10) {
        if (frame < 20) {
            *px += walkX[frame - 10];
            *py += walkY[frame - 10];
        } else {
            *px += jumpX[frame - 20];
            *py += jumpY[frame - 20];
        }
    }
}

void __far DrawSimCat(void)
{
    int x = CatX;
    int y = CatY;

    Offset(&x, &y, CatFrame);
    if (yardAnimHandle[2] != -1)
        hanim_SetObjectPos(yardAnimHandle[0], yardAnimHandle[2], x, y, CatFrame + 1300, -1);
    else
        yardAnimHandle[2] = hanim_AddAnimObject(yardAnimHandle[0], x, y, CatFrame + 1300, -1);
}
