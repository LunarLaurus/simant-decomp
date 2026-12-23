// 1:9be0 MATCH flags=/AM /G2 /Ox /Gs size=30
extern void __far WaitedEnough(void __far *entry, int value);

static int dialogDepth = -1;
static void __far *dialogEntry[8];
static int dialogStack[8];

void __far DialogWait(void)
{
    WaitedEnough((void __far *)&dialogEntry[dialogDepth], dialogStack[dialogDepth]);
}
