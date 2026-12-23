// 1:9cd4 MATCH flags=/AM /G2 /Ox /Gs size=18
static int dialogDepth;

void __far DialogDone(void)
{
    dialogDepth--;
    if (dialogDepth < -1)
        dialogDepth = -1;
}
