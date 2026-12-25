// 0x004046be OPEN flags=/O1 /G6 size=294
// OPEN: first difference at byte 0x1b (this form is 296 bytes): the exe keeps the end of the path in memory ([ebp-4]),
// the saved error mode at [ebp-8], the file handle in ebx (zero before the loop) and the entry in edi; the compiler
// keeps the end of the path in ebx and stores the file handle over the storage of the third argument. Tried the end
// of the path declared first, and the file handle declared at the top of the function.
#define _DLL
#include <windows.h>
#include <io.h>
#include <stdio.h>
#include <string.h>

extern "C" char g_0040c4a4[];  // holds "." in the exe
extern "C" int __stdcall fn_004047e4(HFILE from, HFILE to, int length);
extern "C" void __stdcall fn_0040489f(const char* folder);  // GUESS: removes what was made in the folder

/* GUESS: the names; one entry of a packed file: where its bytes start, how many there are, and the two parts of the
   name that it is written under. The size of the whole entry is 0x208. */
struct Entry {
    char f00[0x18];
    int offset;
    int length;
    char name[0x100];
    char extension[0xe8];
};

/* GUESS: the names; writes the packed entries from index on, count of them, into files of a folder: each one is the
   folder, the name, a dot and the extension, and its bytes come from the packed file. When one fails, the files are
   removed again. */
extern "C" int __stdcall fn_004046be(Entry* entries, HFILE packed, int index, int count, const char* folder)
{
    char path[264];
    char* end;
    HFILE file = 0;
    int ok = 1;
    UINT oldMode = SetErrorMode(1);
    strcpy(path, folder);
    end = path + strlen(path);
    Entry* entry = &entries[index];
    while (count) {
        strcpy(end, entry->name);
        strcat(end, g_0040c4a4);
        strcat(end, entry->extension);
        ok = _access(path, 0) == 0;
        file = _lcreat(path, 0);
        if (file != HFILE_ERROR) {
            if (_llseek(packed, entry->offset, 0) != HFILE_ERROR)
                ok = fn_004047e4(packed, file, entry->length) == 0;
            _lclose(file);
            if (!ok)
                remove(folder);
        }
        entry++;
        count--;
        if (!ok)
            break;
    }
    if (!ok)
        fn_0040489f(folder);
    SetErrorMode(oldMode);
    return ok;
}
