// 3:b2c4 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawMower" is 288 bytes, declared 229
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=77 size=59 slots=18 regs_local=4 regs_eval=2 bytes=172 (patch 0005)
extern int BoyFrame;
extern int BoyHere;
extern int BoyX;
extern int BoyY;
extern int __far GamePaused;
extern int yardAnimHandle;
static int g_1048_1890;
extern int __far hanim_AddAnimObject();
extern void __far hanim_RemoveAnimObject();
extern void __far hanim_SetObjectPos();
extern void __far myBeginSound();

void __far DrawMower(void)
{
    int v1;
    int v2;
    int l4;

    l4 = 0;
    if ((BoyHere == 3) || (BoyHere == 4)) {
        if (GamePaused == 0) {
            myBeginSound(0x24, 0, 0x40);
        }
        if ((BoyFrame < 0x67) || SBORROW2(BoyFrame, 0x67)) {
LAB_1010_b30c:
            if (g_1048_1890 == -1) {
                return;
            }
            hanim_RemoveAnimObject(yardAnimHandle, g_1048_1890, (char *)"mower", (char *)".\n");
            g_1048_1890 = 0xffff;
            return;
        }
        if ((BoyFrame == 0x69) || ((BoyFrame + -0x68) < 1)) {
            l4 = 1;
        } else {
            if (((BoyFrame + -0x69) < 4) || (1 < (BoyFrame + -0x6e))) {
                goto LAB_1010_b30c;
            }
            l4 = 2;
        }
    }
    if (l4 == 0) {
        v2 = 0x62;
        v1 = 0xb5;
    } else {
        if (l4 == 1) {
            v2 = BoyX + 0x13;
        } else {
            v2 = BoyX + -0xf;
        }
        v1 = BoyY + 0xf;
    }
    if (g_1048_1890 == -1) {
        g_1048_1890 = hanim_AddAnimObject(yardAnimHandle, v2, v1, (char *)"#x): %s\n" + l4, 0xffff);
        return;
    }
    hanim_SetObjectPos(v2, v1, (char *)"#x): %s\n" + l4, yardAnimHandle, g_1048_1890, 0xffff);
    return;
}
