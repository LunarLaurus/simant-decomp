// 3:88f4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SmoothACell" is 940 bytes, declared 944
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=255 size=4 slots=43 regs_local=9 regs_eval=8 bytes=894 (patch 0005)
static int __far DAT_1038_8605;

void __far SmoothACell(int param_1, int param_2)
{
    int bVar1;
    int iVar2;
    unsigned char bVar3;
    unsigned char uVar4;
    unsigned local_6;
    unsigned local_4;

    if ((param_1 < 0) || (0x3f < param_1) || ((param_2 + -1) < 0) || (0x1f < (param_2 + -1))) {
        bVar1 = 0;
    } else {
        bVar1 = 1;
    }
    if (bVar1) {
        switch (DAT_1038_8605) {
        case '\0':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x62d1);
            break;
        case '\x01':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x6ad1);
            break;
        case '\x02':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x72d1);
            break;
        case '\x03':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x7ad1);
            break;
        default:
            local_6 = local_4;
            if (DAT_1038_8605 != '\x04') {
                goto LAB_1010_89c6;
            }
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x52d1);
            break;
        }
        local_6 = (unsigned)bVar3;
    } else {
        local_6 = 0xffff;
    }
LAB_1010_89c6:
    if (((param_1 + 1) < 0) || (0x3f < (param_1 + 1)) || ((param_2 < 0) || (0x1f < param_2))) {
        bVar1 = 0;
    } else {
        bVar1 = 1;
    }
    if (bVar1) {
        switch (DAT_1038_8605) {
        case '\0':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x62f2);
            break;
        case '\x01':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x6af2);
            break;
        case '\x02':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x72f2);
            break;
        case '\x03':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x7af2);
            break;
        default:
            local_4 = local_6;
            if (DAT_1038_8605 != '\x04') {
                goto LAB_1010_8a57;
            }
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x52f2);
            break;
        }
        local_4 = (unsigned)bVar3;
    } else {
        local_4 = 0xffff;
    }
LAB_1010_8a57:
    iVar2 = local_6 + local_4;
    if ((param_1 < 0) || (0x3f < param_1) || (((param_2 + 1) < 0) || (0x1f < (param_2 + 1)))) {
        bVar1 = 0;
    } else {
        bVar1 = 1;
    }
    if (bVar1) {
        switch (DAT_1038_8605) {
        case '\0':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x62d3);
            break;
        case '\x01':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x6ad3);
            break;
        case '\x02':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x72d3);
            break;
        case '\x03':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x7ad3);
            break;
        default:
            local_4 = local_6;
            if (DAT_1038_8605 != '\x04') {
                goto LAB_1010_8ae9;
            }
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x52d3);
            break;
        }
        local_4 = (unsigned)bVar3;
    } else {
        local_4 = 0xffff;
    }
LAB_1010_8ae9:
    iVar2 = iVar2 + local_4;
    if (((param_1 + -1) < 0) || (0x3f < (param_1 + -1)) || (param_2 < 0) || (0x1f < param_2)) {
        bVar1 = 0;
    } else {
        bVar1 = 1;
    }
    if (bVar1) {
        switch (DAT_1038_8605) {
        case '\0':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x62b2);
            break;
        case '\x01':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x6ab2);
            break;
        case '\x02':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x72b2);
            break;
        case '\x03':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x7ab2);
            break;
        default:
            local_4 = local_6;
            if (DAT_1038_8605 != '\x04') {
                goto LAB_1010_8b7b;
            }
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x52b2);
            break;
        }
        local_4 = (unsigned)bVar3;
    } else {
        local_4 = 0xffff;
    }
LAB_1010_8b7b:
    iVar2 = iVar2 + local_4;
    if ((param_1 < 0) || (0x3f < param_1) || ((param_2 < 0) || (0x1f < param_2))) {
        bVar1 = 0;
    } else {
        bVar1 = 1;
    }
    if (bVar1) {
        switch (DAT_1038_8605) {
        case '\0':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x62d2);
            break;
        case '\x01':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x6ad2);
            break;
        case '\x02':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x72d2);
            break;
        case '\x03':
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x7ad2);
            break;
        default:
            local_6 = local_4;
            if (DAT_1038_8605 != '\x04') {
                goto LAB_1010_8c09;
            }
            bVar3 = *(unsigned char *)(param_1 * 0x20 + param_2 + 0x52d2);
            break;
        }
        local_6 = (unsigned)bVar3;
    } else {
        local_6 = 0xffff;
    }
LAB_1010_8c09:
    iVar2 = (int)(((int)(iVar2 + ((iVar2 >> 0xf) & 3U)) >> 2) + local_6) / 2;
    if ((param_1 < 0) || (0x3f < param_1) || ((param_2 < 0) || (0x1f < param_2))) {
        bVar1 = 0;
    } else {
        bVar1 = 1;
    }
    if (bVar1) {
        if (0xff < iVar2) {
            iVar2 = 0xff;
        }
        uVar4 = (unsigned char)iVar2;
        switch (DAT_1038_8605) {
        case '\0':
            *(unsigned char *)(param_1 * 0x20 + param_2 + 0x62d2) = uVar4;
            break;
        case '\x01':
            *(unsigned char *)(param_1 * 0x20 + param_2 + 0x6ad2) = uVar4;
            break;
        case '\x02':
            *(unsigned char *)(param_1 * 0x20 + param_2 + 0x72d2) = uVar4;
            break;
        case '\x03':
            *(unsigned char *)(param_1 * 0x20 + param_2 + 0x7ad2) = uVar4;
            break;
        case '\x04':
            *(unsigned char *)(param_1 * 0x20 + param_2 + 0x52d2) = uVar4;
            break;
        }
    }
}
