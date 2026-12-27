// 1:64d4 MATCH flags=/AM /G2 /Ox /Gs size=301
extern int __far CurGameType;
extern int __far BlackWon;
extern char __far * __far * __far ScenarioNameStrs;
extern char __far * __far * __far EndGameRatingStrs;
extern long __far CalcScore(int __far *scores);
extern void __far font_SetFont(int font);
extern void __far __cdecl win_PrintfAtObj(int obj, char __far *format, ...);

/* The end of game window's contents: the scenario, the score and the rating it earns. */
void __far win_DrawEndGameWindow(int flags)
{
    int scores[8];
    long score, total;
    int rating;

    if (flags & 2) {
        total = CalcScore(scores);
        if (CurGameType == 2)
            score = total / 5;
        else
            score = total;
        if (score < 214220L)
            rating = 0;
        else if (score < 428440L)
            rating = 1;
        else if (score < 642660L)
            rating = 2;
        else if (score < 856880L)
            rating = 3;
        else
            rating = 4;
        if (!BlackWon)
            rating += 5;
        font_SetFont(4);
        if (CurGameType >= 0 && CurGameType <= 3)
            win_PrintfAtObj(0x402, ScenarioNameStrs[CurGameType]);
        else
            win_PrintfAtObj(0x402, ScenarioNameStrs[2]);
        win_PrintfAtObj(0x403, "%ld", total);
        win_PrintfAtObj(0x404, EndGameRatingStrs[rating]);
        font_SetFont(0);
    }
}
