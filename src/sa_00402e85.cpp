// 0x00402e85 OPEN flags=/O1 /G6 size=148
// OPEN: first difference at byte 4: the exe starts with and [ebp-4], 0 (the node handle) and zeroes edi after it; the
// compiler stores the node handle from edi (mov [ebp-4], edi) once the call passes the zero as a variable or literal.
// Only that and the order of two instructions differ, 148 bytes either way. Tried the zero as a variable and as a
// literal, and the order of the declarations.
extern "C" int g_0040d6d0;  // GUESS: the handle of the first node of a list of texts
extern "C" int __stdcall fn_004060c2(const char* text);  // GUESS: the length of the text
extern "C" int __stdcall fn_00405e13(int size, int flags);  // GUESS: makes a block, gives its handle
extern "C" int* __stdcall fn_00405e01(int handle);  // GUESS: locks a block, gives its address
extern "C" void __stdcall fn_00405dc3(char* dest, const char* source, int size);  // GUESS: copies
extern "C" void __stdcall fn_00405e29(int handle);  // GUESS: unlocks a block
extern "C" void __stdcall fn_00405def(int* handle);  // GUESS: frees a block and clears the handle

/* GUESS: the names; puts a copy of a text at the end of a list of blocks. A block holds the handle of the next block
   and then the text. Returns 1 when it was added. */
extern "C" int __stdcall fn_00402e85(const char* text)
{
    int node = 0;
    int added = 0;
    int size = fn_004060c2(text) + 1;
    node = fn_00405e13(size + 4, 0);
    if (node) {
        int* data = fn_00405e01(node);
        *data = 0;
        fn_00405dc3((char*)data + 4, text, size);
        fn_00405e29(node);
        int head = g_0040d6d0;
        if (head) {
            int last = head;
            int* link;
            int next;
            for (;;) {
                link = fn_00405e01(last);
                next = *link;
                if (!next)
                    break;
                fn_00405e29(last);
                last = next;
            }
            *link = node;
            fn_00405e29(last);
        } else {
            g_0040d6d0 = node;
        }
        node = 0;
        added = 1;
    }
    fn_00405def(&node);
    return added;
}
