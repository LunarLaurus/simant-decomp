// 3:9d84 MATCH flags=/AM /G2 /Ox /Gs size=58
// JustXfered, LastThemeTime, TimeTemp and EditMsgDelay are named by SIMANTW.SYM; their types are
// guesses (the exe stores two words to each of the last three, so they are long here).
extern int __far JustXfered;
extern long __far LastThemeTime;
extern long __far TimeTemp;
extern long __far EditMsgDelay;
extern void __far RandYard(void);

void __far DoPreLoadInits(void)
{
    JustXfered = 1;
    LastThemeTime = 0;
    TimeTemp = 300;
    EditMsgDelay = 0;
    RandYard();
}
