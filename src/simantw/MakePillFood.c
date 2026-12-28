// 7:57d2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MakePillFood" is 546 bytes, declared 560
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=69 size=14 slots=15 regs_local=25 regs_eval=0 bytes=416 (patch 0005)
extern unsigned char MapA[];
extern int __far PillDir;
extern int __far PillarX;
extern int __far PillarY;
extern int __far IsValidA();

void MakePillFood(void)
{
    int v1;
    int v0;
    long iVar2;
    int iVar3;
    int local_4;

    v1 = PillDir;
    if (v1 == 0) {
        local_4 = 0;
        for (;;) {
            iVar3 = PillarY + local_4;
            v1 = PillarX;
            iVar2 = IsValidA(v1, iVar3);
            if (iVar2 == 1) {
                if ((iVar2 = IsValidA(v1, iVar3)) == 1) {
                    iVar2 = (*(unsigned char __far *)&PillDir & 1) != 0 ? v1 : iVar3;
                    ((unsigned char *)MapA)[v1 * 0x40 + iVar3] = *(unsigned char *)(v1 % 6 * 2 + 0x7c0e);
                }
                if ((unsigned char)((unsigned char *)MapA)[v1 * 0x40 + iVar3] < 0x18) {
                    ((unsigned char *)MapA)[v1 * 0x40 + iVar3] = 0x4b;
                }
            }
            local_4 = local_4 + 1;
            if (local_4 >= 6) {
                break;
            }
        }
        return;
    }
    if (v1 == 1) {
        local_4 = 0;
        do {
            v1 = PillarY;
            iVar3 = PillarX - local_4;
            iVar2 = IsValidA(iVar3, v1);
            if (iVar2 == 1) {
                iVar2 = IsValidA(iVar3, v1);
                if (iVar2 == 1) {
                    ((unsigned char *)MapA)[iVar3 * 0x40 + v1] = *(unsigned char *)((iVar2 = (*(unsigned char __far *)&PillDir & 1) != 0 ? iVar3 : v1) % 6 * 2 + 0x7c0e);
                }
                if ((unsigned char)((unsigned char *)MapA)[iVar3 * 0x40 + v1] < 0x18) {
                    ((unsigned char *)MapA)[iVar3 * 0x40 + v1] = 0x4b;
                }
            }
            local_4 = local_4 + v0;
        } while (local_4 < 6);
        return;
    }
    if (v1 == 2) {
        for (local_4 = 0;;) {
            iVar3 = PillarY - local_4;
            v1 = PillarX;
            iVar2 = IsValidA(v1, iVar3);
            if (iVar2 == 1) {
                iVar2 = IsValidA(v1, iVar3);
                if (iVar2 == 1) {
                    if ((*(unsigned char __far *)&PillDir & 1) != 0) {
                        ((unsigned char *)MapA)[v1 * 0x40 + iVar3] = *(unsigned char *)((iVar2 = v1) % 6 * 2 + 0x7c0e);
                    } else {
                        iVar2 = iVar3;
                        ((unsigned char *)MapA)[v1 * 0x40 + iVar3] = *(unsigned char *)(iVar2 % 6 * 2 + 0x7c0e);
                    }
                }
                if ((unsigned char)((unsigned char *)MapA)[v1 * 0x40 + iVar3] < 0x18) {
                    ((unsigned char *)MapA)[v1 * 0x40 + iVar3] = 0x4b;
                }
            }
            local_4 = local_4 + 1;
            if (local_4 >= 6) {
                break;
            }
        }
        return;
    }
    if (v1 != 3) {
        return;
    }
    local_4 = 0;
    do {
        v1 = PillarY;
        iVar3 = PillarX + local_4;
        if ((iVar2 = IsValidA(iVar3, v1)) == 1) {
            iVar2 = IsValidA(iVar3, v1);
            if (iVar2 == 1) {
                ((unsigned char *)MapA)[iVar3 * 0x40 + v1] = *(unsigned char *)(iVar3 % 6 * 2 + 0x7c0e);
            }
            if ((unsigned short)((unsigned char *)MapA)[iVar3 * 0x40 + v1] < 0x18) {
                ((unsigned char *)MapA)[iVar3 * 0x40 + v1] = 0x4b;
            }
        }
        local_4 = local_4 + 1;
    } while (local_4 < 6);
}
