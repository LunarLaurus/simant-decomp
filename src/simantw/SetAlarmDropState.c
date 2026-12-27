// 1:84cc MATCH flags=/AM /G2 /Ox /Gs size=149
extern int MePlane;
extern int __far MeMode;
extern int ELayerMode;
extern int __far MeDropAlarm;
extern int __far EditColumns;
extern int __far EditRows;
extern void __far win_SetObjSelectedState(int obj, int selected);
extern void __far myBeginSound(int sound, int a, int volume);
extern void __far InvalEuMap(int left, int top, int right, int bottom);

void __far SetAlarmDropState(int drop, int quiet)
{
    if (drop) {
        if (MePlane == 1 && !MeMode) {
            ELayerMode = 0;
            win_SetObjSelectedState(0x10, drop);
            MeDropAlarm = 1;
            if (!quiet)
                myBeginSound(0xf, 0, 0x7e);
        } else if (!quiet) {
            myBeginSound(1, 0, 0x7e);
        }
    } else {
        MeDropAlarm = 0;
        win_SetObjSelectedState(0x10, drop);
        ELayerMode = -1;
        if (!quiet)
            myBeginSound(0xf, 0, 0x7e);
    }
    InvalEuMap(0, 0, EditColumns, EditRows);
}
