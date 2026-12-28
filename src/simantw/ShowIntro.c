// 1:d3e2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT byte 209 (1:d4b3): _win_IsWinOpen is at 7:c256, the program calls offset 83d4
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=30 size=0 slots=6 regs_local=10 regs_eval=1 bytes=135 (patch 0005)
extern int __far custIDStrHandle;
static int g_1048_bcac;
extern int __far DialogAbortOrCont();
extern void __far DialogDone();
extern void __far DialogWaitInit();
extern void __far MyReleaseCapture();
extern void __far MySetCapture();
extern int __far mem_Alloc();
extern int __far mem_Lock();
extern void __far mem_Unlock();
extern void __far myBeginSong();
extern void __far win_Close();
extern int __far win_Events();
extern void __far win_FlushEvents();
extern int __far win_IsWinOpen();
extern void __far win_Open();

void __far ShowIntro(void)
{
    int v1;
    int v2;
    int v3;
    char *v4;
    int v5;

    win_FlushEvents();
    win_Open(0x300);
    MySetCapture(g_1048_bcac);
    myBeginSong(0x2711, 0x7e);
    *(int __far *)&custIDStrHandle = v2 = mem_Alloc(0x1e, 0, 1, (char *)"Malloc", (char *)".\n");
    v3 = mem_Lock(v2);
    v5 = 0;
    do {
        v4 = (char *)(mem_Lock(v2) + v5 % 8);
        *v4 = (char)(((int)*v4 + *(char *)(v5 % 0x1e + -0x74c2) + v5) % 10) + '0';
        v5 = v5 + 1;
    } while (v5 < 0x100);
    *(unsigned char *)(v3 + 8) = 0;
    mem_Unlock(*(int __far *)&custIDStrHandle);
    DialogWaitInit(0x28);
    v3 = win_IsWinOpen(0x300);
    for (v1 = 0; v3 != 0; v3 = win_IsWinOpen(0x300)) {
        if (v1) {
            break;
        }
        v3 = win_Events();
        if (v3 != 0) {
LAB_1000_d4d4:
            v1 = 1;
        } else if (DialogAbortOrCont() != 0) {
            goto LAB_1000_d4d4;
        }
    }
    MyReleaseCapture();
    win_Close(0x300);
    DialogDone();
    win_FlushEvents();
}
