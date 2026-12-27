// 1:4c24 MATCH flags=/AM /G2 /Ox /Gs size=158
extern int __far GameSpeed;
extern int __far GamePaused;
extern int __far OptionStates[];
extern int __far songsOnFlag;
extern int __far effectsOnFlag;
extern void __far SetMenuItemState(int item, int state);
extern void __far SetMenuOptionText(int item, char __far *text);
extern void __far UpdateUserButtons(void);

void __far SetMenuEntries(void)
{
    int i;

    for (i = 0x43; i <= 0x46; i++)
        SetMenuItemState(i, i - GameSpeed == 0x43 ? 0x10 : 0x20);
    SetMenuOptionText(0x41, GamePaused ? "Un&pause\tShift+0" : "&Pause\tShift+0");
    for (i = 0x31; i <= 0x36; i++)
        SetMenuItemState(i, OptionStates[i - 0x31] == 0 ? 0x20 : 0x10);
    UpdateUserButtons();
    songsOnFlag = OptionStates[1];
    effectsOnFlag = OptionStates[2];
}
