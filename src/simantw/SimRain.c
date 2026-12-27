// 7:15ea MATCH flags=/AM /G2 /Ox /Gs size=177
// Starts the rain now and then and counts it down.
extern int __far TERRAINset;
extern int RainOn;
extern int __far GlobalKey;
extern int __far RainCnt;
extern long __far BoyMsgCnt;
extern int __far BoyMessOn;
extern int __far BoyMsgOffset;
extern int __far RRand(int n);
extern int __far SRand1(int n);
extern void __far InitWater(void);
extern long __far MacTickCount(void);

void __far SimRain(void)
{
    if (TERRAINset == 1)
        return;
    if (!RainOn) {
        if (GlobalKey != 0xa8) {
            if (RRand(32))
                return;
            if (RRand(128))
                return;
        }
        RainOn = 1;
        RainCnt = SRand1(150) + 150;
        InitWater();
        BoyMsgCnt = MacTickCount() + 300;
        BoyMessOn = 1;
        BoyMsgOffset = 0;
    } else {
        if (RainCnt > 0)
            RainCnt--;
        if (RainCnt < 1)
            RainOn = 0;
    }
}
