// 3:b462 OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_Draw_SimYard" is 1658 bytes, declared 1595
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=558 size=63 slots=50 regs_local=9 regs_eval=11 bytes=1060 (patch 0005)
extern int BirdFrame;
extern int BirdOn;
extern int BirdX;
extern int BirdY;
extern int BoyFrame;
extern int BoyHere;
extern int CatFrame;
extern int CatOn;
extern int CatX;
extern int CatY;
extern int __far CurYardPnt;
extern int DogFrame;
extern int DogX;
extern int DogY;
extern int ForSaleState;
extern int RainOn;
extern int editMessage;
extern int mapBuf;
extern int mapMessage;
extern int mapMessageRemoveTime;
extern int __far mapTileRect;
extern int yardAnimHandle;
extern int __far yardBalloon;
extern int __far yardBalloonHandle;
extern int __far yardMsgHandle;
static int g_1048_bcd8;
static int g_1048_18b6;
static int g_1048_bcec;
static int g_1048_c1ae;
static int g_1048_19a4;
static int g_1048_19a0;
static int g_1048_1448;
static int g_1048_c1b0;
static int g_1048_cb04;
static int g_1048_cb22;
static int g_1048_cb44;
static int g_1048_c1bc;
static int g_1048_1888;
static int g_1048_188e;
static int g_1048_188c;
static int g_1048_188a;
static int g_1048_1890;
static int g_1048_1892;
extern int __far AllocateMapBuffer();
extern int __far ConvColor();
extern void __far DrawMower();
extern void __far DrawSimKid();
extern void __far DrawSwarm();
extern void __far InvertPatch();
extern int __far MSClipEnd();
extern void __far MSClipStart();
extern int __far SRand1();
extern int __far TickCount();
extern void __far font_SetFont();
extern int __far hanim_AddAnimObject();
extern int __far hanim_MakeAnimSet();
extern void __far hanim_RemoveAnimObject();
extern void __far hanim_RenderAnimSet();
extern void __far hanim_SetObjectPos();
extern void __far mem_Free();
extern int __far mem_Lock();
extern void __far mem_Unlock();
extern void __far myServiceSong();
extern void __far win_FillObjRect();
extern void __far win_GetObjRect();
extern int __far win_IsWinOpen();
extern void __far win_PrintfAtObj();

void __far Draw_SimYard(int a1)
{
    int *v1;
    unsigned char *v2;
    char v3;
    char v4;
    int v5;
    unsigned v6;
    int v7;
    int v8;
    int in_DX;
    int *v9;
    int *v10;
    unsigned char *v11;
    int __far *le;
    unsigned char la[4];
    int l6;
    int l4;

    MSClipStart(g_1048_bcd8);
    if (g_1048_18b6 != 0) {
        InvertPatch(*(int __far *)&CurYardPnt, *(int *)0x7a62);
        g_1048_18b6 = 0;
    }
    MSClipEnd();
    if (1 < a1) {
        MSClipStart(g_1048_bcd8);
        if (g_1048_18b6 == 0) {
            InvertPatch(*(int __far *)&CurYardPnt, *(int *)0x7a62);
            g_1048_18b6 = 1;
        }
        MSClipEnd();
        win_GetObjRect(0x1902, la);
        INVALIDATERECT(0x1030, 0, la, g_1048_bcd8);
        if (g_1048_bcec == 0) {
            return;
        }
        v5 = win_IsWinOpen(0x1900);
        if (v5 == 0) {
            return;
        }
        MSClipStart(g_1048_bcd8);
        v6 = TickCount();
        v7 = g_1048_c1ae;
        if ((v8 < *(int *)&g_1048_19a4) || ((v8 <= *(int *)&g_1048_19a4) && (v6 <= *(unsigned *)&mapMessageRemoveTime))) {
            if ((*(int *)&g_1048_19a0 != 0) || (mapMessage != 0)) {
                font_SetFont(2);
                win_PrintfAtObj((char *)"", *(int *)&mapMessage, *(int *)&g_1048_19a0);
                font_SetFont(0);
                goto LAB_1010_ba94;
            }
        } else {
            *(int *)&g_1048_1448 = 0;
            *(int *)&editMessage = 0;
            v7 = g_1048_c1b0;
            *(int *)&g_1048_19a0 = 0;
            *(int *)&mapMessage = 0;
        }
        v7 = ConvColor(0xc);
        win_FillObjRect((char *)"", v7);
LAB_1010_ba94:
        MSClipEnd();
        return;
    }
    if (yardAnimHandle == 0) {
        yardAnimHandle = hanim_MakeAnimSet();
        v10 = (int *)&g_1048_cb04;
        for (v8 = 0x1e; v8 != 0; v8 = v8 + -1) {
            v1 = v10;
            v10 = (int *)((int)v10 + 1);
            *(unsigned char *)v1 = 0xff;
        }
        v11 = (unsigned char *)&g_1048_cb22;
        for (v8 = 0x22; v8 != 0; v8 = v8 + -1) {
            v2 = v11;
            v11 = v11 + 1;
            *v2 = 0xff;
        }
        v11 = (unsigned char *)&g_1048_cb44;
        for (v8 = 0x22; v7 = g_1048_c1bc, v8 != 0; v8 = v8 + -1) {
            v2 = v11;
            v11 = v11 + 1;
            *v2 = 0xff;
        }
        g_1048_1888 = -1;
        g_1048_188e = -1;
        g_1048_188c = -1;
        g_1048_188a = -1;
        g_1048_1890 = 0xffff;
        g_1048_1892 = -1;
        *(int __far *)&yardBalloonHandle = 0xffff;
        *(int __far *)&yardMsgHandle = 0xffff;
    }
    if (CatOn == 0) {
        if (g_1048_188a != -1) {
            hanim_RemoveAnimObject(yardAnimHandle, g_1048_188a, 0x195a, (char *)".\n");
            g_1048_188a = -1;
        }
    } else {
        l4 = CatX;
        l6 = CatY;
        if (9 < CatFrame) {
            if (CatFrame < 0x14) {
                v3 = *(char *)(CatFrame + 0x192e);
                v4 = *(char *)(CatFrame + 0x1932);
            } else {
                v3 = *(char *)(CatFrame + 0x192c);
                v4 = *(char *)(CatFrame + 0x1936);
            }
            l4 = CatX + v3;
            l6 = CatY + v4;
        }
        in_DX = CatFrame;
        if (g_1048_188a == -1) {
            g_1048_188a = hanim_AddAnimObject(yardAnimHandle, l4, l6, CatFrame + 0x514, 0xffff);
        } else {
            hanim_SetObjectPos(l4, l6, CatFrame + 0x514, yardAnimHandle, g_1048_188a, 0xffff);
        }
    }
    myServiceSong();
    l4 = DogX;
    l6 = DogY;
    if (ForSaleState == 0) {
        if (DogFrame < 0xc) {
            v3 = *(char *)(DogFrame + 0x1918);
            v4 = *(char *)(DogFrame + 0x1924);
        } else {
            v3 = *(char *)(DogFrame + 0x18cc);
            v4 = *(char *)(DogFrame + 0x18d0);
        }
        l4 = DogX + v3;
        l6 = DogY + v4;
        in_DX = DogFrame;
        if (g_1048_188e == -1) {
            g_1048_188e = hanim_AddAnimObject(yardAnimHandle, l4, l6, (char *)"ndPrevRecord" + DogFrame, 0xffff);
        } else {
            hanim_SetObjectPos(l4, l6, (char *)"ndPrevRecord" + DogFrame, yardAnimHandle, g_1048_188e, 0xffff);
        }
    }
    myServiceSong();
    if (((a1 == 0) && (BoyHere == 0)) || (BoyFrame < 0)) {
        if (g_1048_1888 != -1) {
            hanim_RemoveAnimObject(yardAnimHandle, g_1048_1888, 0x195e, (char *)".\n");
            g_1048_1888 = -1;
        }
        le = (int __far *)&yardBalloonHandle;
        if (yardBalloonHandle != -1) {
            hanim_RemoveAnimObject(yardAnimHandle, *(int __far *)&yardBalloonHandle, (char *)"balloon", (char *)".\n");
            *le = 0xffff;
            mem_Free(*(int __far *)&yardBalloon);
            *(int __far *)&yardBalloon = 0;
        }
    } else {
        DrawSimKid();
    }
    myServiceSong();
    DrawMower();
    if (BirdOn == 0) {
        if (g_1048_188c != -1) {
            hanim_RemoveAnimObject(yardAnimHandle, g_1048_188c, 0x196a, (char *)".\n");
            g_1048_188c = -1;
        }
    } else {
        l4 = BirdX + -10;
        l6 = BirdY + -3;
        if (BirdFrame != 0) {
            l4 = BirdX + -9;
            l6 = BirdY + -1;
        }
        if (g_1048_188c == -1) {
            g_1048_188c = hanim_AddAnimObject(yardAnimHandle, l4, l6, BirdFrame + 0x4e2, 0xffff);
        } else {
            hanim_SetObjectPos(l4, l6, BirdFrame + 0x4e2, yardAnimHandle, g_1048_188c, 0xffff);
        }
    }
    if (ForSaleState != 0) {
        l6 = 0xaa;
        l4 = 0xba;
        if (g_1048_1892 == -1) {
            g_1048_1892 = hanim_AddAnimObject(yardAnimHandle, 0xaa, 0xba, 0x4ec, 0xffff);
        } else {
            hanim_SetObjectPos(0xaa, 0xba, 0x4ec, yardAnimHandle, g_1048_1892, 0xffff);
        }
    }
    myServiceSong();
    if (RainOn == 0) {
        v9 = (int *)&g_1048_cb04;
        do {
            if (*v9 != -1) {
                hanim_RemoveAnimObject(yardAnimHandle, *v9, 0x196f, (char *)".\n");
                *v9 = -1;
            }
            v9 = v9 + 1;
        } while (v9 < (int *)0xcb21);
    } else {
        v9 = (int *)0xcb20;
        v8 = 0xe;
        while (1) {
            v9 = v9 + -1;
            if (v8 == 0) {
                break;
            }
            l4 = SRand1(400);
            l4 = l4 + 0x32;
            l6 = SRand1(0x96);
            if (*v9 == -1) {
                v5 = hanim_AddAnimObject(yardAnimHandle, l4, l6, 0x1b5d, 1000);
                *v9 = v5;
                v8 = v8 + -1;
            } else {
                hanim_SetObjectPos(l4, l6, 0x1b5d, yardAnimHandle, *v9, 0x8000);
                v8 = v8 + -1;
            }
        }
    }
    myServiceSong();
    DrawSwarm();
    MSClipStart(g_1048_bcd8);
    if (g_1048_18b6 == 0) {
        InvertPatch(*(int __far *)&CurYardPnt, *(int *)0x7a62);
        g_1048_18b6 = 1;
    }
    MSClipEnd();
    if ((g_1048_bcec == 0) || (v8 = win_IsWinOpen(0x1900), v8 == 0)) {
        goto code_r0x1010b8f3;
    }
    MSClipStart(g_1048_bcd8);
    v6 = TickCount();
    v7 = g_1048_c1ae;
    if ((in_DX < *(int *)&g_1048_19a4) || ((in_DX <= *(int *)&g_1048_19a4) && (v6 <= *(unsigned *)&mapMessageRemoveTime))) {
        if ((*(int *)&g_1048_19a0 == 0) && (mapMessage == 0)) {
            goto LAB_1010_b8d7;
        }
        font_SetFont(2);
        win_PrintfAtObj((char *)"", *(int *)&mapMessage, *(int *)&g_1048_19a0);
        font_SetFont(0);
    } else {
        *(int *)&g_1048_1448 = 0;
        *(int *)&editMessage = 0;
        v7 = g_1048_c1b0;
        *(int *)&g_1048_19a0 = 0;
        *(int *)&mapMessage = 0;
LAB_1010_b8d7:
        v7 = ConvColor(0xc);
        win_FillObjRect((char *)"", v7);
    }
    MSClipEnd();
code_r0x1010b8f3:
    AllocateMapBuffer();
    v7 = mem_Lock(*(int *)&mapBuf);
    l4 = in_DX;
    hanim_RenderAnimSet(yardAnimHandle, 0x1900, *(int __far *)&mapTileRect, *(int *)0x8112, v7, in_DX, 0x200, 0xe2);
    mem_Unlock(*(int *)&mapBuf);
    myServiceSong();
}
