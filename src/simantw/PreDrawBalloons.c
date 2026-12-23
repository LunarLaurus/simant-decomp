// 3:57a4 MATCH flags=/AM /G2 /Ox /Gs size=6
extern void __far DrawCurBalloons(void);

void __far PreDrawBalloons(void)
{
    DrawCurBalloons();
}
