// 1:2224 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_UpdateWindows" is 562 bytes, declared 540
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=108 size=22 slots=11 regs_local=0 regs_eval=1 bytes=346 (patch 0005)
extern int __far GameSpeed;
extern int __far UDMapFlip;
extern int __far UDcntr;
extern int YardMode;
extern int editMessage;
extern unsigned int mapMessage;
extern int mapMessageRemoveTime;
static int DAT_1048_02ea;
static int DAT_1048_02ec;
static int DAT_1048_bcea;
static int DAT_1048_be82;
static int DAT_1048_19a4;
static int DAT_1048_19a0;
static int DAT_1048_1448;
static int DAT_1048_be84;
extern int __far ConvColor();
extern void __far DrawMap();
extern void __far DrawMapData();
extern void __far DrawYardData();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern int __far TickCount();
extern void __far UpdateEdit();
extern void __far UpdateYard();
extern void __far UpdateYardMessage();
extern int __far WaitedEnough();
extern void __far font_SetFont();
extern void __far win_FillObjRect();
extern int __far win_IsWinInFront();
extern int __far win_IsWinOpen();
extern void __far win_PrintfAtObj();

void UpdateWindows(void)
{
    int v1;
    int v0;
    unsigned int iVar1;
    unsigned uVar2;
    int __far *local_6;
    int in_DX;
    unsigned char __far *local_a;
    int uVar3;

    local_6 = (int __far *)&GameSpeed;
    if ((GameSpeed == 0) || (GameSpeed == 1) || ((GameSpeed == 2) && ((*(unsigned char __far *)&UDcntr & 1) == 0)) || ((*local_6 == 3) && ((*(unsigned char __far *)&UDcntr & 3) == 0))) {
        v0 = win_IsWinOpen(0x100);
        if (v0 != 0) {
            local_a = (unsigned char __far *)&UDMapFlip;
            if ((UDMapFlip >= 0) && !(v0 = win_IsWinInFront(0x100), v0 != uVar2) && (*local_6 != 3)) {
                if ((*local_a & 1) == 1) {
                    DrawMap();
                } else {
                    DrawMapData();
                }
                *local_a ^= 1;
            } else {
                DrawMap();
                local_a[1] = 0;
                local_a[0] = 0;
            }
        } else {
            DrawMapData();
        }
        iVar1 = win_IsWinOpen(0x1900);
        if (iVar1 != 0) {
            iVar1 = WaitedEnough(0x2e6, (char *)".\n", 0x48);
            if ((iVar1 == 0) && (1 < YardMode)) {
                DrawYardData();
                if (1 < YardMode) {
                    UpdateYardMessage();
                }
            } else {
                iVar1 = win_IsWinInFront(0x1900);
                if ((iVar1 == 0) && (((unsigned int)DAT_1048_02ea & 1) != 1)) {
                    DrawYardData();
                    DAT_1048_02ea = DAT_1048_02ea ^ 1;
                } else {
                    UpdateYard();
                    DAT_1048_02ea = 0;
                }
            }
        }
        iVar1 = win_IsWinOpen(0);
        if (win_IsWinOpen(0) != 0) {
            iVar1 = win_IsWinInFront(0);
            if ((iVar1 == 0) && ((DAT_1048_02ec & 1) != 1)) {
                DAT_1048_02ec ^= 1;
            } else {
                UpdateEdit();
                DAT_1048_02ec = 0;
            }
        }
        iVar1 = win_IsWinOpen((char *)"ver window handle is NULL.\n\r");
        if (iVar1 == 0) {
            goto LAB_1000_242d;
        }
        MSClipStart(DAT_1048_bcea);
        uVar2 = TickCount();
        uVar3 = DAT_1048_be82;
        v1 = *(int *)&DAT_1048_19a0;
        if ((in_DX < *(int *)&DAT_1048_19a4) || ((in_DX <= *(int *)&DAT_1048_19a4) && (uVar2 <= *(unsigned *)&mapMessageRemoveTime))) {
            if ((*(int *)&DAT_1048_19a0 == 0) && (mapMessage == 0)) {
                goto LAB_1000_2412;
            }
            font_SetFont(2);
            win_PrintfAtObj((char *)"ient ERROR: Client window handle is NULL.\n\r", *(int *)&mapMessage, v1);
            font_SetFont(0);
        } else {
            *(int *)&DAT_1048_1448 = 0;
            *(int *)&editMessage = 0;
            uVar3 = DAT_1048_be84;
            *(int *)&DAT_1048_19a0 = 0;
            *(int *)&mapMessage = 0;
LAB_1000_2412:
            win_FillObjRect((char *)"ient ERROR: Client window handle is NULL.\n\r", ConvColor(0xc));
        }
        MSClipEnd();
    }
LAB_1000_242d:
    *(unsigned __far *)&UDcntr = 0x3f & (*(char __far *)&UDcntr + 1);
}
