// 5:1240 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetExitDirR" is 146 bytes, declared 164
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=88 size=18 slots=14 regs_local=12 regs_eval=2 bytes=135 (patch 0005)
extern unsigned char MapR[];
extern int __far SRand2();

char *__far GetExitDirR(int a1, int a2, unsigned a3)
{
    unsigned char v1;
    int v2;
    char *v3;
    int v4;
    char *la;

    if (a2 != 1) {
        v3 = (char *)0x0;
        la = (char *)0x0;
        v1 = 0;
        do {
            v4 = v3[8] + a2;
            v2 = *v3 + a1;
            if ((-1 < v2) && (v2 < 0x40) && (-1 < v4) && ((v4 < 0x40) && (v1 < (unsigned char)((char *)"ocPlayMemUnFormat")[v2 * 0x40 + v4]) && ((char *)(a3 ^ 4) != v3))) {
                la = v3 + 1;
                v1 = ((char *)"ocPlayMemUnFormat")[v2 * 0x40 + v4];
            }
            v3 = v3 + 1;
        } while ((int)v3 < 8);
        return la;
    }
    if (((unsigned char *)MapR)[a1 * 0x40] == '\x18') {
        return (char *)0x1;
    }
    v2 = SRand2();
    return (char *)(v2 * 4 + 3);
}
