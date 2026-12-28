// 2:1902 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_CreateMonoSolidBrush" is 90 bytes, declared 100
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=45 size=10 slots=1 regs_local=0 regs_eval=1 bytes=46 (patch 0005)
static int DAT_1048_c0c0;

void __far CreateMonoSolidBrush(int param_1)
{
    int *v1;

    switch ((param_1 & 0x70) >> 3) {
    case 2:
        v1 = (int *)0x6060;
        break;
    case 0:
        v1 = (int *)0x0;
        break;
    case 4:
        v1 = (int *)0x8080;
        break;
    case 6:
        v1 = (int *)0xa0a0;
        break;
    default:
        v1 = (int *)0xffff;
        break;
    case 10:
        v1 = (int *)&DAT_1048_c0c0;
        break;
    case 0xc:
        v1 = (int *)0x2020;
        break;
    }
    CREATESOLIDBRUSH(0, v1);
}
