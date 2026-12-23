// 1:96a6 MATCH flags=/AM /G2 /Ox /Gs size=6
extern int __far StillDown(void);

int __far myButton(void)
{
    return StillDown();
}
