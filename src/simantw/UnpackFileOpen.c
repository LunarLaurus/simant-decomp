// 7:a7b0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_UnpackFileOpen" is 62 bytes, declared 57
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=22 size=5 slots=3 regs_local=6 regs_eval=0 bytes=42 (patch 0005)
extern int unpackHandle;
static int DAT_1048_b8d8;
extern void __far UnpackInit();
extern int __far open();

int UnpackFileOpen(long param_1)
{
    int v0;
    int v1 = ((int *)&DAT_1048_b8d8)[1];

    if (v0 = 0 < (unpackHandle = open((int)param_1, (int)((unsigned long)param_1 >> 0x10), 0x8000))) {
        UnpackInit((int)DAT_1048_b8d8, v1, v0);
    }
}
