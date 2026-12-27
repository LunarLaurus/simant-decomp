// 3:b110 OPEN flags=/AM /G2 /Ox /Gs
// Draws or moves the dog of the yard view. Local and table names are guesses. The offset tables are initialised
// game data: they are declared here without their contents.
// OPEN: size differs: the object's function "_DrawDog" is 124 bytes, declared 134
// The program keeps the frame in dx; ours reads DogFrame again each time. Tried: frame locals and inline helpers.
// DISTANCE order=39 size=10 slots=9 regs_local=5 regs_eval=0 bytes=86 (patch 0005)
extern int DogFrame;
extern int DogX;
extern int DogY;
extern int ForSaleState;
extern int yardAnimHandle[];
extern void __far hanim_SetObjectPos(int anim, int object, int x, int y, int frame, int flag);
extern int __far hanim_AddAnimObject(int anim, int x, int y, int frame, int flag);

static char walkX[12];
static char walkY[12];
static char jumpX[4];
static char jumpY[4];

void __far DrawDog(void)
{
    int x = DogX;
    int y = DogY;

    if (!ForSaleState) {
        if (DogFrame < 12) {
            x += walkX[DogFrame];
            y += walkY[DogFrame];
        } else {
            x += jumpX[DogFrame - 12];
            y += jumpY[DogFrame - 12];
        }
        if (yardAnimHandle[4] != -1)
            hanim_SetObjectPos(yardAnimHandle[0], yardAnimHandle[4], x, y, DogFrame + 8500, -1);
        else
            yardAnimHandle[4] = hanim_AddAnimObject(yardAnimHandle[0], x, y, DogFrame + 8500, -1);
    }
}
