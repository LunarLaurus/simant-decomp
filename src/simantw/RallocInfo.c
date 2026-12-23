// 2:568e MATCH flags=/AM /G2 /Ox /Gs size=25
struct RallocBlock {
    int a;
    int b;
    int c;
    long size;
};

extern int __far __cdecl WinPrintf(char __far *format, ...);

void __far RallocInfo(struct RallocBlock __far *info)
{
    WinPrintf("RallocInfo(Size=%lu)\n", info->size);
}
