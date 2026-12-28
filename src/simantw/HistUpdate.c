// 1:9182 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_HistUpdate" is 312 bytes, declared 317
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=10 size=5 slots=0 regs_local=8 regs_eval=6 bytes=182 (patch 0005)
extern int __far BAntsEaten;
extern int __far BAntsExpired;
extern int __far BAntsKilled;
extern int BpopT;
extern int __far FoodA;
extern int __far FoodB;
extern int __far FoodR;
extern int __far H_ADead;
extern int __far H_BFood;
extern int __far H_BHeal;
extern int __far H_BPop;
extern int __far H_FDead;
extern int __far H_FoodA;
extern int __far H_PDead;
extern int __far H_RFood;
extern int __far H_RHeal;
extern int __far H_RPop;
extern int HealthB;
extern int HealthR;
extern int __far HistCnt;
extern int __far HistStart;
extern int RpopT;
static int g_1048_bcd0;
extern int __far ConvColor();
extern void __far Error();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far clip_Off();
extern void __far clip_SetWin();
extern void __far drawHistGraph();
extern void __far win_FillObjRect();
extern int __far win_IsWinOpen();

void HistUpdate(void)
{
    int *v3;
    int v2;

    *(int __far *)((char __far *)&H_RPop + (HistStart << 1)) = RpopT;
    *(int __far *)((char __far *)&H_BPop + v2) = BpopT;
    *(int __far *)((char __far *)&H_BFood + v2) = *(int __far *)&FoodB;
    *(int __far *)((char __far *)&H_RFood + v2) = *(int __far *)&FoodR;
    *(int __far *)((char __far *)&H_BHeal + v2) = HealthB;
    *(int __far *)((char __far *)&H_RHeal + (v2 = HistStart << 1)) = HealthR;
    *(int __far *)((char __far *)&H_FoodA + v2) = *(int __far *)&FoodA;
    *(int __far *)((char __far *)&H_ADead + v2) = *(int __far *)&BAntsExpired;
    *(int __far *)((char __far *)&H_FDead + v2) = *(int __far *)&BAntsKilled;
    *(int __far *)((char __far *)&H_PDead + v2) = *(int __far *)&BAntsEaten;
    if (HistCnt < 0x3f) {
        HistCnt = HistCnt + 1;
    }
    *(unsigned __far *)&HistStart = (*(char __far *)&HistStart + 1) & 0x3f;
    if (win_IsWinOpen(0x1500) != 0) {
        clip_SetWin(0x1500);
        MSClipStart(g_1048_bcd0);
        win_FillObjRect((char *)"mAnt Internal Error", ConvColor(0));
        v2 = 0;
        v3 = (int *)0x8e54;
        do {
            if (*v3 != -0x8000) {
                drawHistGraph(*v3, 0, v2);
            }
            v2 = v2 + 1;
            v3++;
        } while ((int *)0x8e5c > v3);
        clip_Off();
        MSClipEnd();
    }
}
