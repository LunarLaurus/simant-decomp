// 2:669a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_hanim_RemoveAnimObject" is 220 bytes, declared 260
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=80 size=40 slots=27 regs_local=10 regs_eval=9 bytes=176 (patch 0005)
extern int __far mem_Lock();
extern void __far mem_Unlock();
extern void __far sprintf();

void __far hanim_RemoveAnimObject(int param_1, int param_2)
{
    char *v2;
    int v1;
    int v0;
    int *piVar1;
    int iVar3;
    unsigned char *puVar4;
    char *pcVar5;
    unsigned char local_112[256];
    int local_a;
    int local_e;
    int local_12;
    int local_8;

    piVar1 = (int *)mem_Lock(param_1);
    puVar4 = (unsigned char *)mem_Lock(piVar1[1]);
    local_8 = 0;
    pcVar5 = (char *)".\n";
    iVar3 = 0;
    while (*piVar1 > 0) {
        local_a = local_e;
        if (*(int *)(puVar4 + 0x20) == param_2) {
            local_12 = iVar3;
            v1 = *piVar1;
            if ((local_a == 0) && (puVar4 == (unsigned char *)0x0)) {
                local_a = local_e;
                sprintf(local_112);
                MESSAGEBOX((char *)"", v2 = (char *)"lu %#lx\n", 0xa45, 0, local_112);
            } else {
                *puVar4 = 0;
                puVar4[5] = 1;
                if (local_12 < v1) {
                    do {
                        puVar4[3] = 1;
                        v0 = local_12 + 1;
                        puVar4 = puVar4 + 0x2c;
                    } while (local_12 < *piVar1);
                }
            }
            mem_Unlock(piVar1[1]);
            mem_Unlock(param_1);
            return;
        }
        puVar4 = puVar4 + 0x2c;
        iVar3 = iVar3 + 1;
    }
    puVar4 = (unsigned char *)0x0;
    local_a = 0;
    iVar3 = v0;
    local_12 = iVar3;
    if ((local_a != 0) || (puVar4 != (unsigned char *)0x0)) {
        *puVar4 = 0;
        puVar4[5] = 1;
        while (local_12 < *piVar1) {
            puVar4[3] = 1;
            local_12 = local_12 + 1;
            puVar4 = puVar4 + 0x2c;
        }
    } else {
        local_a = local_e;
        sprintf(local_112);
    }
    mem_Unlock(piVar1[1]);
    mem_Unlock(param_1);
}
