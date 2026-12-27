// 3:c19c MATCH flags=/AM /G2 /Ox /Gs size=133
extern int __far RallocMemorySoft(void);
extern int __far RallocMemoryFree(void);
extern int __far mem_Alloc(long size, int type, char __far *name);
extern int __far lastMapMapBuf;
extern int __far mapYsize;
extern int __far mapXsize;
extern char displayType;
extern void (__far * __far makea)(void);
extern void (__far * __far makeb)(void);
extern void __far Windows_MakeTable4x4(void);
extern void __far WindowsMono_MakeTable4x4a(void);
extern void __far WindowsMono_MakeTable4x4b(void);

void __far InitMapFunctions(void)
{
    RallocMemorySoft();
    RallocMemoryFree();
    lastMapMapBuf = mem_Alloc(0x2000, 1, "Generated buffer window");
    mapXsize = mapYsize = 4;
    if (!(displayType & 1)) {
        makea = Windows_MakeTable4x4;
        makeb = Windows_MakeTable4x4;
    } else {
        makea = WindowsMono_MakeTable4x4a;
        makeb = WindowsMono_MakeTable4x4b;
    }
}
