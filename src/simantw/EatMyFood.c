// 5:8cda OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_EatMyFood" is 460 bytes, declared 443
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=143 size=17 slots=4 regs_local=5 regs_eval=1 bytes=331 (patch 0005)
extern int BpopT;
extern int __far EditMsgDelay;
extern int HealthB;
extern int MeHealth;
extern int __far MeHealthCntDwn;
extern int __far MeWantFood;
extern int __far MeWarnHealth;
extern int __far NeverHungry;
extern int __far WindPromptStrs;
static int g_1048_2396;
static int g_1048_c4ae;
extern void __far EditMessage();
extern void __far SetDefaultWindPrompt();
extern void __far YellowDialog();
extern void __far myBeginSound();
extern void __far myDelay();
extern int __far mySoundIsDone();

void __far EatMyFood(int a1)
{
    int v1;
    int v2;
    int v3;
    int v4;

    if (a1 == 0) {
        myBeginSound(0x2c, 0, 0x7e);
        SetDefaultWindPrompt(1);
    } else {
        if (a1 == 1) {
            YellowDialog((int *)&g_1048_2396, 0xffff);
            v3 = g_1048_c4ae;
            *(int *)0x9ea0 = 0;
            *(int __far *)&EditMsgDelay = 0;
            v4 = 0x78;
            v2 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
            v1 = (int)*(long __far *)&WindPromptStrs;
            v3 = *(int *)(v1 + 0x2e);
            v2 = *(int *)(v1 + 0x2c);
        } else if (a1 == 2) {
            v4 = 0x78;
            v2 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
            v1 = (int)*(long __far *)&WindPromptStrs;
            v3 = *(int *)(v1 + 0x32);
            v2 = *(int *)(v1 + 0x30);
        } else {
            if (a1 != 3) {
                goto LAB_1020_8dc2;
            }
            myBeginSound(0x2c, 0, 0x7e);
            v1 = mySoundIsDone();
            while (v1 == 0) {
                myDelay(5, 0);
                v1 = mySoundIsDone();
            }
            myBeginSound(10, 0, 0x7e);
            v3 = g_1048_c4ae;
            *(int *)0x9ea0 = 0;
            *(int __far *)&EditMsgDelay = 0;
            v4 = 0xb4;
            v2 = (int)((unsigned long)*(long __far *)&WindPromptStrs >> 0x10);
            v1 = (int)*(long __far *)&WindPromptStrs;
            v3 = *(int *)(v1 + 0x36);
            v2 = *(int *)(v1 + 0x34);
        }
        EditMessage(v2, v3, v4, 0, 0);
    }
LAB_1020_8dc2:
    if (a1 == 2) {
        if (MeHealth < 0xb) {
            return;
        }
        MeHealth = MeHealth + -10;
        if (NeverHungry != 0) {
            MeHealth = 100;
        }
        if (0 < MeHealth) {
            *(int __far *)&MeHealthCntDwn = 0;
        }
        if (MeHealth < 0x65) {
            if (MeHealth < 0) {
                MeHealth = 0;
            }
        } else {
            MeHealth = 100;
        }
        if ((MeWarnHealth < MeHealth) && (9 < MeHealth)) {
            goto LAB_1020_8e1d;
        }
    } else {
        if ((100 < (MeHealth + 100)) && ((a1 != 1) && (0 < (BpopT + -1)) && (HealthB = HealthB + MeHealth / (BpopT + -1), 100 < HealthB))) {
            HealthB = 100;
        }
        MeHealth = 100;
        *(int __far *)&MeHealthCntDwn = 0;
        if (MeWarnHealth < 100) {
LAB_1020_8e1d:
            *(int __far *)&MeWantFood = 0;
            return;
        }
    }
    *(int __far *)&MeWantFood = 1;
    return;
}
