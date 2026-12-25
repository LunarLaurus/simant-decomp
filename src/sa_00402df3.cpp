// 0x00402df3 MATCH flags=/O1 /G6 size=55

extern "C" int* g_0040d6d0;
extern "C" int* __stdcall fn_00405e01(int* node);  // GUESS: the data that follows a list node

/* GUESS: takes the first node off the list at g_0040d6d0 and returns it; *out, when given, gets the data after the
   node's first word. */
extern "C" int* __stdcall fn_00402df3(int** out)
{
    int* node = 0;
    if (out != 0)
        *out = 0;
    if (g_0040d6d0 != 0) {
        node = g_0040d6d0;
        int* data = fn_00405e01(g_0040d6d0);
        int* next = (int*)*data++;
        g_0040d6d0 = next;
        if (out != 0)
            *out = data;
    }
    return node;
}
