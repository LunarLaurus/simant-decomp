// 7:7f02 OPEN flags=/AM /G2 /Os /Gs
// OPEN: DIFFERENT size differs: the object's function "_LessonDone" is 896 bytes, declared 627
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=309 size=269 slots=33 regs_local=2 regs_eval=1 bytes=495 (patch 0005)
extern int __far LessonTemp;
extern unsigned char MapA[];
extern int MapPlane;
extern int __far MapPnt;
extern int __far MeDis;
extern int __far MeDropAlarm;
extern int MeHealth;
extern int MeLocX;
extern int MeLocY;
extern int __far MeMoveMe;
extern int MePlane;
extern int MeType;
extern int __far TilesDugB;
extern int __far TimeTemp;
extern int YardMode;
extern int __far modeLevels;
extern int __far MacTickCount();
extern void __far SetAlarmDropState();
extern int __far win_IsWinInFront();

int __far LessonDone(int a1)
{
    unsigned v1;
    int v2;
    int in_DX;
    int v3;
    int v4;
    int v5;
    char *v6;

    switch (a1) {
    case 1:
    case 2:
    case 6:
    case 0xb:
    case 0xf:
    case 0x11:
    case 0x17:
    case 0x19:
    case 0x1c:
    case 0x1d:
    case 0x1f:
    case 0x22:
    case 0x23:
    case 0x25:
    case 0x28:
    case 0x2c:
    case 0x2d:
    case 0x30:
    case 0x33:
    case 0x35:
    case 0x37:
    case 0x38:
        goto switchD_1030_7f15_caseD_1;
    case 3:
    case 4:
        v2 = (int)*(unsigned __far *)&TilesDugB >> 0xf;
        if (v2 < *(int *)0x9b12) {
            return 0;
        }
        if ((v2 <= *(int *)0x9b12) && (*(unsigned __far *)&TilesDugB <= *(unsigned __far *)&TimeTemp)) {
            return 0;
        }
        v3 = MeMoveMe == 0;
        break;
    case 5:
    case 0x14:
        v3 = MePlane == 1;
        break;
    case 7:
    case 0x1a:
        if ((*(long *)&MeLocY + MeLocX) == LessonTemp) {
            return 0;
        }
        if (MeDis != 0) {
            return 0;
        }
        goto LAB_1030_7fe8;
    case 9:
        if ((*(int *)0x7d30 + MapPnt) != LessonTemp) {
            return 1;
        }
LAB_1030_7fe8:
        v1 = MacTickCount();
        if (in_DX < *(int *)0x9b12) {
            return 0;
        }
        if (*(int *)0x9b12 < in_DX) {
            return 1;
        }
        v3 = v1 < *(unsigned __far *)&TimeTemp;
        v4 = v1 == *(unsigned __far *)&TimeTemp;
LAB_1030_8002:
        if (!v3 && !v4) {
            return 1;
        }
        return 0;
    case 10:
    case 0x20:
    case 0x2a:
        v6 = (char *)0x100;
        goto code_r0x1030802c;
    case 0xc:
    case 0x31:
        v6 = (char *)0x0;
        goto code_r0x1030802c;
    case 0xd:
        if (MePlane != 1) {
            return 0;
        }
        v3 = (unsigned char)((unsigned char *)MapA)[*(long *)&MeLocY + MeLocX * 0x40] < 0x47;
        v4 = ((unsigned char *)MapA)[*(long *)&MeLocY + MeLocX * 0x40] == 0x47;
        goto LAB_1030_8002;
    case 0xe:
        v5 = SBORROW2(MeHealth, 0x5a);
        v4 = (MeHealth + -0x5a) < 0;
        v3 = MeHealth == 0x5a;
        goto LAB_1030_8059;
    case 0x10:
        v3 = MeType == 0x18;
        break;
    case 0x12:
        v3 = MePlane == 2;
        break;
    case 0x13:
    case 0x16:
        v3 = MeType == 0x10;
        break;
    case 0x15:
        v3 = MeType == 0x28;
        break;
    case 0x18:
        v2 = *(int *)0x9e7a;
        v5 = SBORROW2(v2, 1);
        v4 = (v2 + -1) < 0;
        v3 = v2 == 1;
        goto LAB_1030_8059;
    case 0x1b:
        if ((*(long *)&MeLocY + MeLocX) == LessonTemp) {
            return 0;
        }
        if (MeDropAlarm == 0) {
            return 0;
        }
        v3 = MeDis == 0;
        break;
    case 0x1e:
        if (MeDropAlarm != 0) {
            SetAlarmDropState(0, 1);
        }
    case 8:
    case 0x2b:
    case 0x2e:
    case 0x32:
        v3 = LessonTemp == 0;
        goto LAB_1030_80ea;
    case 0x21:
        v3 = MapPlane == 0;
        break;
    case 0x24:
        v3 = YardMode == 1;
        break;
    case 0x26:
        v3 = MapPlane == 1;
        break;
    case 0x27:
        v6 = (char *)"s)(%#x)\n";
        goto code_r0x1030802c;
    case 0x29:
        v3 = (*(int *)0x9c76 + modeLevels) == LessonTemp;
        goto LAB_1030_80ea;
    case 0x2f:
        v6 = (char *)0x1300;
code_r0x1030802c:
        v2 = win_IsWinInFront(v6);
        v3 = v2 == 0;
LAB_1030_80ea:
        if (!v3) {
            return 1;
        }
        return 0;
    case 0x34:
        v2 = *(int *)0x9e7a;
        v5 = SBORROW2(v2, 0x28);
        v4 = (v2 + -0x28) < 0;
        v3 = v2 == 0x28;
LAB_1030_8059:
        if (!v3 && (v5 == v4)) {
            return 1;
        }
        return 0;
    case 0x36:
        if (MePlane == 3) {
            *(int __far *)&LessonTemp = 0;
            return 1;
        }
        if (MePlane != 2) {
            return 0;
        }
        *(int __far *)&LessonTemp = 1;
        return 1;
    default:
        goto switchD_1030_7f15_default;
    }
    if (!v3) {
switchD_1030_7f15_default:
        return 0;
    }
switchD_1030_7f15_caseD_1:
    return 1;
}
