// 0x004047e4 OPEN flags=/O1 /G6 size=187
// OPEN: first difference at byte 0x1e (this form, 190 bytes): the exe keeps the size word at [ebp-4] and the memory
// handle at [ebp-8], and loads the chunk size with mov eax, [ebp-4] (a dword load of the word variable) before it tests
// the length; the compiler swaps the two slots once the chunk size is a variable of its own. With the chunk size
// written as a conditional expression the slots agree and the code is one byte longer (188), the chunk size loaded
// with movzx in the other arm.
#include <windows.h>

/* GUESS: the names; copies length bytes (or to the end of the file when length is not above 0) from one file to the
   other through a block of memory of up to 0x7d00 bytes, which is made smaller until it can be had. The result is 0
   when the copy ended at the end of the length or of the file, and 1 when a write came short or no memory was had. */
extern "C" int __stdcall fn_004047e4(HFILE from, HFILE to, int length)
{
    int failed = 1;
    char* data = 0;
    WORD size = 0x7d00;
    HGLOBAL memory;
    int count;
    while (!(memory = GlobalAlloc(GMEM_MOVEABLE | GMEM_ZEROINIT, size))) {
        size >>= 1;
        if (!size)
            goto done;
    }
    data = (char*)GlobalLock(memory);
    for (;;) {
        count = size;
        if (length > 0 && length < size)
            count = length;
        WORD read = _lread(from, data, (WORD)count);
        if (!read) {
            failed = 0;
            break;
        }
        WORD written = _lwrite(to, data, read);
        if (written != read)
            break;
        if (length > 0) {
            length -= written;
            if (length <= 0) {
                failed = 0;
                break;
            }
        }
    }
done:
    if (data)
        GlobalUnlock(memory);
    if (memory)
        GlobalFree(memory);
    return failed;
}
