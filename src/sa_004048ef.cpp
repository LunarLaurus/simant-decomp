// 0x004048ef MATCH flags=/O1 /G6 size=128
#include <windows.h>

extern "C" void __stdcall fn_004048ec(void* data, int count);  // GUESS: turns the byte order of count dwords

/* GUESS: the names; reads a record from the end of a file: the offset of the record is the last dword of the file
   (read into the argument's own storage), the record is 0x630 bytes. */
extern "C" int __stdcall fn_004048ef(HFILE file, void* record)
{
    int result = 0;
    if (record) {
        HFILE handle = file;
        if (_llseek(handle, -4, 2) != HFILE_ERROR) {
            if (_lread(handle, &file, 4) == 4) {
                fn_004048ec(&file, 1);
                if (_llseek(handle, file, 0) != HFILE_ERROR) {
                    if (_lread(handle, record, 0x630) == 0x630) {
                        fn_004048ec(record, 0x18c);
                        result = 1;
                    }
                }
            }
        }
    }
    return result;
}
