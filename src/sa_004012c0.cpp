// 0x004012c0 MATCH flags=/O1 /G6 size=98
#include <windows.h>

/* GUESS: the names; appends length bytes of text (the whole string when length is 0) to the end of a file and tells
   whether all of them were written. */
extern "C" int __stdcall fn_004012c0(const char* file, const char* text, int length)
{
    int written = 0;
    if (length == 0)
        length = lstrlenA(text);
    HFILE handle = _lopen(file, OF_READWRITE);
    if (handle != HFILE_ERROR) {
        if (_llseek(handle, 0, 2) != HFILE_ERROR) {
            if ((UINT)length == _lwrite(handle, text, length))
                written = 1;
        }
    }
    if (handle != HFILE_ERROR)
        _lclose(handle);
    return written;
}
