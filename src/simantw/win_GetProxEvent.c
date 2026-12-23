// 7:dd08 MATCH flags=/AM /G2 /Ox /Gs size=4
extern int lastProxObj;

int __far win_GetProxEvent(void)
{
    return lastProxObj;
}
