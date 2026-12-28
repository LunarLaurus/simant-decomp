// 3:67c6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_EditToolsMenu" is 524 bytes, declared 506
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=60 size=18 slots=13 regs_local=2 regs_eval=2 bytes=337 (patch 0005)
extern int __far CurExpTool;
extern int __far CurGameType;
extern int MapPlane;
extern int MeDir;
extern int MeLocX;
extern unsigned int MeLocY;
extern int __far MeMode;
extern int MePlane;
extern int MeType;
extern int displayType;
extern int win_hwnd;
static int DAT_1048_bca8;
extern void __far ClearMyLife();
extern int __far DoExpMenu();
extern void __far InitSpider();
extern void __far InitYelloAnt();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far SetEditWinTitle();
extern void __far SetMyLife();
extern void __far WinPrintf();
extern void __far clip_Pop();
extern void __far clip_Push();
extern void __far clip_SetWin();
extern void __far myBeginSong();
extern void __far myBeginSound();
extern int __far win_DoProxMenu();
extern void __far win_DrawBitMapAtObjNum();
extern void __far win_GetObjRect();
extern int __far win_IsWinOpen();

void EditToolsMenu(void)
{
    int local_6;
    int iVar1;
    unsigned int local_a[2];
    int local_8;

    win_GetObjRect((displayType == '\n') || (displayType == '\t') ? (char *)" handle is NULL.\n\r" : (char *)0x7, local_a);
    iVar1 = CurGameType;
    if (CurGameType == 1) {
        if (-1 < (iVar1 = win_DoProxMenu(0xa00, 0xffff, local_6 + 2, local_8))) {
            *(int __far *)&CurGameType = 3;
            ClearMyLife(MePlane, MeLocX, *(long *)&MeLocY, MeType, MeDir);
            InitYelloAnt();
            *(int __far *)&MeMode = 2;
            InitSpider();
            SetEditWinTitle(0, 0);
            myBeginSound(2, 0, 0x7e);
            return;
        }
    } else {
        if (iVar1 == 2) {
            win_DoProxMenu(0xb00, 0xffff, local_6 + 2, local_8);
            return;
        }
        if (iVar1 != 3) {
            return;
        }
        iVar1 = DoExpMenu(local_6 + 2, local_8, 7);
        WinPrintf((char *)"\nITEM=%x, startTool=%x", (char *)".\n", iVar1);
        if (iVar1 != -1) {
            if (iVar1 == 7) {
                *(int __far *)&CurGameType = 1;
                InitYelloAnt();
                if (MapPlane == 1) {
                    SetMyLife(MePlane, MeLocX, *(long *)&MeLocY, MeType, MeDir, 0xff);
                }
                SetEditWinTitle(0, 0);
                myBeginSong(0x2afb, 0x7e);
            }
            CurExpTool = win_IsWinOpen(0);
            if (win_IsWinOpen(0) != 0) {
                clip_Push();
                clip_SetWin(0);
                MSClipStart(win_hwnd);
                win_DrawBitMapAtObjNum(7, (char *)"UnFormat)(%u)\n" + *(int __far *)&CurExpTool);
                MSClipEnd();
                clip_Pop();
            }
            if (win_IsWinOpen(0x100) != 0) {
                clip_Push();
                clip_SetWin(0x100);
                MSClipStart(DAT_1048_bca8);
                win_DrawBitMapAtObjNum(0x117, (char *)"UnFormat)(%u)\n" + *(int __far *)&CurExpTool);
                MSClipEnd();
                clip_Pop();
            }
        }
    }
}
