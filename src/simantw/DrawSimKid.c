// 3:af14 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawSimKid" is 558 bytes, declared 507
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=150 size=51 slots=37 regs_local=6 regs_eval=4 bytes=363 (patch 0005)
extern int BoyFrame;
extern int __far BoyMessOn;
extern int __far BoyMsgCnt;
extern int __far BoyMsgOffset;
extern int __far BoyMsgs;
extern int BoyX;
extern int BoyY;
extern int __far GamePaused;
extern int yardAnimHandle;
extern int __far yardBalloon;
extern int __far yardBalloonHandle;
extern int __far yardBalloonPtr;
static int g_1048_1890;
static int g_1048_1888;
static int g_1048_c1c2;
extern int __far MacTickCount();
extern int __far MakeBalloon();
extern void __far font_SetFont();
extern int __far hanim_AddAnimObject();
extern void __far hanim_RemoveAnimObject();
extern void __far hanim_SetObjectPos();
extern void __far mem_Free();
extern int __far mem_Lock();
extern void __far mem_Unlock();

void __far DrawSimKid(void)
{
    char v1;
    unsigned v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int __far *l12;
    int __far *le;
    int l6;
    int l4;

    l4 = BoyX;
    l6 = BoyY;
    if (BoyFrame < 0xc) {
        l4 = BoyX + *(char *)(BoyFrame + 0x18d4);
        v1 = *(char *)(BoyFrame + 0x18e0);
    } else if (BoyFrame < 0x18) {
        l4 = BoyX + *(char *)(BoyFrame + 0x18d8);
        v1 = *(char *)(BoyFrame + 0x18dc);
    } else {
        if (199 < BoyFrame) {
            goto LAB_1010_af6c;
        }
        l4 = BoyX + *(char *)((int)(int *)&g_1048_1890 + BoyFrame);
        v1 = *(char *)(BoyFrame + 0x189c);
    }
    l6 = BoyY + v1;
LAB_1010_af6c:
    v5 = BoyFrame;
    if (g_1048_1888 == -1) {
        g_1048_1888 = hanim_AddAnimObject(yardAnimHandle, l4, l6, (char *)"me.\n" + BoyFrame, 0xffff);
    } else {
        hanim_SetObjectPos(l4, l6, (char *)"me.\n" + BoyFrame, yardAnimHandle, g_1048_1888, 0xffff);
    }
    if (GamePaused == 0) {
        v2 = MacTickCount();
        if ((*(int *)0x7d4c <= v5) && ((*(int *)0x7d4c < v5) || (*(unsigned __far *)&BoyMsgCnt < v2))) {
            *(int __far *)&BoyMessOn = 0;
        }
    }
    le = (int __far *)&yardBalloonHandle;
    if (yardBalloonHandle != -1) {
        hanim_RemoveAnimObject(yardAnimHandle, *(int __far *)&yardBalloonHandle, (char *)"kidballoon", (char *)".\n");
        *le = -1;
    }
    l12 = (int __far *)&yardBalloon;
    if (yardBalloon != 0) {
        mem_Unlock(*(int __far *)&yardBalloon);
        mem_Free(*l12);
        *l12 = 0;
    }
    if (BoyMessOn != 0) {
        font_SetFont(2);
        v6 = (int)((unsigned long)*(long __far *)&BoyMsgs >> 0x10);
        v4 = (int)*(long __far *)&BoyMsgs;
        v6 = MakeBalloon(*(int *)(BoyMsgOffset * 4 + v4), *(int *)(BoyMsgOffset * 4 + v4 + 2), 0);
        *l12 = v6;
        font_SetFont(0);
        v3 = mem_Lock(*l12);
        v6 = g_1048_c1c2;
        *(int __far *)&yardBalloonPtr = v3;
        *(int *)0xa074 = v5;
        v5 = *(int *)0x8112 - *(int *)((int)*(long __far *)&yardBalloonPtr + 10) + BoyY;
        if (*le != -1) {
            hanim_SetObjectPos(l4 + 4, v5, 30000, yardAnimHandle, *le, 999);
            return;
        }
        v5 = hanim_AddAnimObject(yardAnimHandle, l4 + 4, v5, 30000, 999);
        *le = v5;
    }
    return;
}
