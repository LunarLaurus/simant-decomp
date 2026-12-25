// 4:534e MATCH flags=/AM /G2 /Ox /Gs size=25
// The word at 9:a456 is not named by SIMANTW.SYM; its name and type are guesses. The gate resolves it as the
// module's own data.
extern void __far DisplayCard(int card);

static int __far infoCard;

void __far win_DrawInfoWindow(int flags)
{
    if (flags & 2)
        DisplayCard(infoCard);
}
