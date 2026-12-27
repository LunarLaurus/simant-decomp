// 7:7860 MATCH flags=/AM /G2 /Ox /Gs size=82
typedef void __near *HANDLE;

extern unsigned long __far mem_Size(HANDLE mem);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

#define F(w) (((w) << 8) | ((w) >> 8))

void __far FlipHandleWords(HANDLE mem)
{
    int count = mem_Size(mem) >> 1;
    unsigned __far *p = mem_Lock(mem);
    int i;

    for (i = 0; i < count; i++, p++)
        *p = F(*p);
    mem_Unlock(mem);
}
