// 1:6954 MATCH flags=/AM /G2 /Ox /Ow /Gs size=227
// Shows the customer number in a picture dialog. The meaning of the dialog's arguments is a guess.
#include "winapi.h"

extern HANDLE __far custIDStrHandle;
extern char __far regName[];
extern int __far db_LoadObject(int id, int type, int how);
extern void __far db_PurgeObject(int id, int type);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern char __far * __far DecodeString(char __far *s);
extern void __far win_FlushEvents(void);
extern void __far PictureDialog(char __far * __far *strings, int count, int a, int b);

void __far CustomerIDDialog(void)
{
    char __far *strings[6];
    HANDLE picture = db_LoadObject(0x83, 0xa, 0);
    HANDLE text = db_LoadObject(0x84, 0xa, 0);

    strings[0] = mem_Lock(picture);
    strings[1] = DecodeString(regName);
    strings[2] = " ";
    strings[3] = mem_Lock(text);
    strings[4] = mem_Lock(custIDStrHandle);
    strings[5] = " ";
    win_FlushEvents();
    PictureDialog(strings, 6, 0, 1);
    mem_Unlock(picture);
    mem_Unlock(text);
    mem_Unlock(custIDStrHandle);
    db_PurgeObject(0x83, 0xa);
    db_PurgeObject(0x84, 0xa);
}
