// 7:e406 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_AutoSize" is 224 bytes, declared 225
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=85 size=1 slots=9 regs_local=1 regs_eval=0 bytes=148 (patch 0005)
static int DAT_1048_cc5e;
static int DAT_1048_cc60;
extern int __far font_FontHeight(void);
extern int __far font_StringWidth();
extern int __far gr_BitMapSize();

int __far win_AutoSize(int *param_1)
{
    int __far v2;
    int uVar4;
    int v0;

    uVar4 = (int)((unsigned long)param_1 >> 0x10);
    switch ((char)*(unsigned char *)((int)param_1 + 0x21)) {
    case 6:
    case 0xd:
        v2 = DAT_1048_cc5e;
        gr_BitMapSize((int *)&DAT_1048_cc5e, (char *)".\n", *(param_1 + 0x14));
        goto out;
    default:
        DAT_1048_cc5e = param_1[2] - *param_1;
        DAT_1048_cc60 = param_1[3] - param_1[1];
        v2 = param_1[2] - *param_1;
        goto out;
    case 5:
    case 0xc:
        param_1 = param_1 + 0x14;
        break;
    case 9:
        param_1 = param_1 + 0x14;
        goto LAB_1030_e47d;
    case 0x10:
    case 0x12:
        param_1 = param_1 + 0x16;
LAB_1030_e47d:
        v2 = (int)font_StringWidth(param_1, (unsigned char)((unsigned long)param_1 >> 0x10));
        DAT_1048_cc60 = font_FontHeight();
        DAT_1048_cc5e = v2;
        goto out;
    case 0x11:
        param_1 += 0x16;
        break;
    }
    DAT_1048_cc5e = (unsigned char)v0;
    v2 = font_StringWidth(param_1, uVar4);
    DAT_1048_cc60 = font_FontHeight() + 8;
    v0 = v2 + 8;
    v2 = v2 + 8;
out:
    return v2;
}
