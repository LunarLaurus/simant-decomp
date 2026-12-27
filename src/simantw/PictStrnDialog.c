// 1:615a MATCH flags=/AM /G2 /Ox /Gs size=155
extern int __far OptionStates[];
extern void __far StopSimulation(void);
extern void __far RestartSimulation(void);
extern char __far * __far * __far LoadStringAnt(int id);
extern void __far PictureDialog(char __far * __far *strings, int count, int a, int b);
extern void __far free(void __far *block);
extern void __far db_PurgeObject(int id, int type);

void __far PictStrnDialog(int a, int id, int always)
{
    char __far * __far *strings;
    int count;

    if (always || OptionStates[3]) {
        StopSimulation();
        count = 0;
        strings = LoadStringAnt(id);
        if (strings)
            while (strings[count])
                count++;
        PictureDialog(strings, count, a, always);
        if (strings) {
            free(strings);
            db_PurgeObject(id, 4);
        }
        RestartSimulation();
    }
}
