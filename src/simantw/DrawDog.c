// 3:b110 OPEN flags=/AM /G2 /Ox /Gs
// Draws or moves the dog of the yard view. Local and table names are guesses. The offset tables are initialised
// game data: they are declared here without their contents.
// OPEN: DIFFERENT size differs: the object's function "_DrawDog" is 104 bytes, declared 134
// OPEN: kept attempt found by reddington-x86gate search.
// DISTANCE order=30 size=30 slots=2 regs_local=0 regs_eval=0 bytes=69 (patch 0005)
extern int DogX;
extern int DogY;
extern int ForSaleState;
extern int yardAnimHandle[7];
extern int __far hanim_AddAnimObject(int handle, int x, int y, int z, int flags);
extern void __far hanim_SetObjectPos(int x, int y, int z, int handle, int object, int flags);
struct place { int y, x; };

void DrawDog(void)
{
    struct place at;

    at.x = DogX - 10;
    at.y = DogY - 3;
    if (ForSaleState) {
        at.y += 2;
    }
    if (-1 != yardAnimHandle[3]) {
        hanim_SetObjectPos(at.x, at.y, ForSaleState + 0x4e2, yardAnimHandle[0], yardAnimHandle[3], -1);
    } else {
        yardAnimHandle[3] = hanim_AddAnimObject(yardAnimHandle[0], at.x, at.y, ForSaleState + 0x4e2, -1);
    }
}
