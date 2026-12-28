// 7:a7e9 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 82 (7:a83b): _Unpack is at 7:a668, the program calls offset 468b
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=39 size=0 slots=6 regs_local=3 regs_eval=2 bytes=75 (patch 0005)
extern int unpackHandle;
static int DAT_1048_b7c8;
static int DAT_1048_b7c6;
static unsigned int DAT_1048_b8d8;
static int DAT_1048_b7c4;
static int DAT_1048_b8d6;
extern int __far Unpack();
extern int __far read();

void UnpackFileRead(int param_1, short param_2, int param_3)
{
    int v1;
    char *v0;
    char *pcVar2;
    int iVar1;

    v1 = v0;
    if (DAT_1048_b7c8 > 0) {
        goto LAB_1030_a81f;
    }
    do {
        if ((iVar1 = read(0, unpackHandle, DAT_1048_b7c4 = (int)DAT_1048_b8d8, DAT_1048_b7c6 = (unsigned long)DAT_1048_b8d8 >> 0x10, DAT_1048_b8d6)) <= 0) {
            return;
        }
LAB_1030_a81f:
        DAT_1048_b7c8 = iVar1;
        pcVar2 = 0;
        v1 += Unpack(param_1 + v1, (unsigned int)param_2, param_3 - v1);
    } while (v1 != param_3);
}
