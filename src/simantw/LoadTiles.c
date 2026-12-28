// 3:01d8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_LoadTiles" is 3272 bytes, declared 2218
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=985 size=1054 slots=308 regs_local=91 regs_eval=49 bytes=1865 (patch 0005)
#include "winapi.h"
extern int __far TERRAINset;
extern char displayType;
extern int __far terrainTiles;
extern int __far tileBufNest;
extern int __far tileBufOver;
extern int __far tileDsp;
static int g_1048_bf82;
extern void __far ConvertMaskBitmap();
extern int __far db_LoadObject();
extern void __far db_PurgeObject(int id, int type);
extern void __far db_UnhookObject();
extern int __far mem_Alloc();
extern void __far mem_Free(HANDLE mem);
extern void __far * __far mem_Lock(HANDLE mem);
extern DWORD __far mem_Size(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);

void __far LoadTiles(void)

{
  long lRet1;
  long lRet2;
  long lRet3;
  long lRet4;
  long lRet5;
  long lRet6;
  long lRet7;
  long lRet8;
  long lRet9;
  long lRet10;
  long lRet11;
  long lRet12;
  int *v1;
  int *v2;
  int v3;
  int *v4;
  unsigned char v9;
  int v5;
  int *v6;
  int *v7;
  unsigned v8;
  unsigned v10;
  unsigned v11;
  int in_DX;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int __far *l22;
  int __far *l1e;
  int __far *l1a;
  unsigned l6;
  int l4;
  
  l22 = (int __far *)&tileBufOver;
  *(int __far *)&tileBufOver = 0;
  l1e = (int __far *)&tileBufNest;
  *(int __far *)&tileBufNest = 0;
  v3 = g_1048_bf82;
  l1a = (int __far *)&terrainTiles;
  *(int __far *)&terrainTiles = 0;
  if (*(int *)0x8df8 != 0) {
    *(int *)0x8df8 = 0;
    *(int __far *)&TERRAINset = 0;
    if (terrainTiles != 0) {
      mem_Free(*(int __far *)&terrainTiles);
    }
    v3 = db_LoadObject(10,9,1);
    *l1a = v3;
    db_UnhookObject(10,9);
  }
  if ((displayType & 1) == 0) {
    *(int __far *)&tileDsp = 1;
    if (displayType == 10) {
      v3 = mem_Alloc(0xf009,0,1,(char *)"tilebufnest",
                        (char *)".\n");
      *l1e = v3;
      lRet1 = mem_Lock(v3);
      v4 = (int *)(int)lRet1;
      v16 = (int)(lRet1 >> 16);
      v3 = db_LoadObject(0x12,9,1);
      v8 = mem_Size(v3);
      v7 = (int *)mem_Lock(v3);
      v6 = v4;
      for (v11 = v8 >> 1; v11 != 0; v11 = v11 - 1) {
        v2 = v6;
        v6 = v6 + 1;
        v1 = v7;
        v7 = v7 + 1;
        *v2 = *v1;
      }
      for (v8 = (unsigned)((v8 & 1) != 0); v8 != 0; v8 = v8 - 1) {
        v2 = v6;
        v6 = (int *)((int)v6 + 1);
        v1 = v7;
        v7 = (int *)((int)v7 + 1);
        *(unsigned char *)v2 = *(unsigned char *)v1;
      }
      mem_Unlock(v3);
      db_PurgeObject(0x12,9);
      v3 = db_LoadObject(0x13,9,1);
      v8 = mem_Size(v3);
      lRet2 = mem_Lock(v3);
      v7 = (int *)(int)lRet2;
      v9 = (unsigned char)((unsigned)v4 >> 8);
      v6 = (int *)((unsigned)(unsigned char)(v9 + 0x40) << 8 | (unsigned char)((char)v4));
      v13 = (int)(lRet2 >> 16) + (unsigned)(0xbf < v9);
      for (v11 = v8 >> 1; v11 != 0; v11 = v11 - 1) {
        v2 = v6;
        v6 = v6 + 1;
        v1 = v7;
        v7 = v7 + 1;
        *v2 = *v1;
      }
      for (v8 = (unsigned)((v8 & 1) != 0); v8 != 0; v8 = v8 - 1) {
        v2 = v6;
        v6 = (int *)((int)v6 + 1);
        v1 = v7;
        v7 = (int *)((int)v7 + 1);
        *(unsigned char *)v2 = *(unsigned char *)v1;
      }
      mem_Unlock(v3);
      db_PurgeObject(0x13,9);
      v3 = db_LoadObject(0x14,9,1);
      v8 = mem_Size(v3);
      lRet3 = mem_Lock(v3);
      v7 = (int *)(int)lRet3;
      v6 = (int *)((unsigned)(unsigned char)(v9 + 0x80) << 8 | (unsigned char)((char)v4));
      in_DX = (int)(lRet3 >> 16) + (unsigned)(0x7f < v9);
      for (v11 = v8 >> 1; v11 != 0; v11 = v11 - 1) {
        v2 = v6;
        v6 = v6 + 1;
        v1 = v7;
        v7 = v7 + 1;
        *v2 = *v1;
      }
      for (v8 = (unsigned)((v8 & 1) != 0); v8 != 0; v8 = v8 - 1) {
        v2 = v6;
        v6 = (int *)((int)v6 + 1);
        v1 = v7;
        v7 = (int *)((int)v7 + 1);
        *(unsigned char *)v2 = *(unsigned char *)v1;
      }
      mem_Unlock(v3);
      db_PurgeObject(0x14,9);
      mem_Unlock(*l1e);
      v3 = mem_Alloc(0xf009,0,1,(char *)"tilebufover",
                        (char *)".\n");
      *l22 = v3;
      lRet4 = mem_Lock(v3);
      v4 = (int *)(int)lRet4;
      v16 = (int)(lRet4 >> 16);
      v3 = db_LoadObject(0xf,9,1);
      v8 = mem_Size(v3);
      v7 = (int *)mem_Lock(v3);
      v6 = v4;
      for (v11 = v8 >> 1; v11 != 0; v11 = v11 - 1) {
        v2 = v6;
        v6 = v6 + 1;
        v1 = v7;
        v7 = v7 + 1;
        *v2 = *v1;
      }
      for (v8 = (unsigned)((v8 & 1) != 0); v8 != 0; v8 = v8 - 1) {
        v2 = v6;
        v6 = (int *)((int)v6 + 1);
        v1 = v7;
        v7 = (int *)((int)v7 + 1);
        *(unsigned char *)v2 = *(unsigned char *)v1;
      }
      mem_Unlock(v3);
      db_PurgeObject(0xf,9);
      v3 = db_LoadObject(0x10,9,1);
      v8 = mem_Size(v3);
      lRet5 = mem_Lock(v3);
      v7 = (int *)(int)lRet5;
      v9 = (unsigned char)((unsigned)v4 >> 8);
      v6 = (int *)((unsigned)(unsigned char)(v9 + 0x40) << 8 | (unsigned char)((char)v4));
      v13 = (int)(lRet5 >> 16) + (unsigned)(0xbf < v9);
      for (v11 = v8 >> 1; v11 != 0; v11 = v11 - 1) {
        v2 = v6;
        v6 = v6 + 1;
        v1 = v7;
        v7 = v7 + 1;
        *v2 = *v1;
      }
      for (v8 = (unsigned)((v8 & 1) != 0); v8 != 0; v8 = v8 - 1) {
        v2 = v6;
        v6 = (int *)((int)v6 + 1);
        v1 = v7;
        v7 = (int *)((int)v7 + 1);
        *(unsigned char *)v2 = *(unsigned char *)v1;
      }
      mem_Unlock(v3);
      db_PurgeObject(0x10,9);
      v3 = db_LoadObject(0x11,9,1);
      v8 = mem_Size(v3);
      lRet6 = mem_Lock(v3);
      v7 = (int *)(int)lRet6;
      v6 = (int *)((unsigned)(unsigned char)(v9 + 0x80) << 8 | (unsigned char)((char)v4));
      in_DX = (int)(lRet6 >> 16) + (unsigned)(0x7f < v9);
      for (v11 = v8 >> 1; v11 != 0; v11 = v11 - 1) {
        v2 = v6;
        v6 = v6 + 1;
        v1 = v7;
        v7 = v7 + 1;
        *v2 = *v1;
      }
      for (v8 = (unsigned)((v8 & 1) != 0); v8 != 0; v8 = v8 - 1) {
        v2 = v6;
        v6 = (int *)((int)v6 + 1);
        v1 = v7;
        v7 = (int *)((int)v7 + 1);
        *(unsigned char *)v2 = *(unsigned char *)v1;
      }
    }
    else {
      v3 = mem_Alloc(0xf009,0,1,(char *)"tilebufnest",
                        (char *)".\n");
      *l1e = v3;
      lRet7 = mem_Lock(v3);
      v8 = (int)lRet7;
      v13 = (int)(lRet7 >> 16);
      v3 = db_LoadObject(0x12,9,1);
      mem_Size(v3);
      lRet8 = mem_Lock(v3);
      v11 = (int)lRet8;
      l4 = 0;
      l6 = 0;
      v16 = 0x80;
      do {
        v12 = v13 + l4 + (unsigned)((unsigned)(v11) + (unsigned)(l6) < (unsigned)(v11));
        v10 = l6 + v8;
        v14 = l4 + (int)(lRet8 >> 16) + (unsigned)((unsigned)(l6) + (unsigned)(v8) < (unsigned)(l6));
        ConvertMaskBitmap(v10,v14,v10 + 0x80,v14 + (unsigned)(0xff7f < v10),
                          v11 + l6,v12,0x10,0x10);
        v17 = 0xff5f < l6;
        l6 = l6 + 0xa0;
        l4 = l4 + (unsigned)v17;
        v16 = v16 + -1;
      } while (v16 != 0);
      mem_Unlock(v3);
      db_PurgeObject(0x12,9);
      v3 = db_LoadObject(0x13,9,1);
      mem_Size(v3);
      lRet9 = mem_Lock(v3);
      v11 = (int)lRet9;
      l4 = 0;
      l6 = 0;
      v16 = 0x80;
      do {
        v10 = l6 + v8;
        v14 = l4 + (int)(lRet9 >> 16) + (unsigned)((unsigned)(l6) + (unsigned)(v8) < (unsigned)(l6));
        v9 = (unsigned char)(v10 >> 8);
        v13 = v14 + (unsigned)(0xaf < v9);
        ConvertMaskBitmap(((unsigned)(unsigned char)(v9 + 0x50) << 8 | (unsigned char)((char)v10)),v13,v10 + 0x5080,
                          v14 + (unsigned)(0xaf7f < v10),v11 + l6,
                          v12 + l4 + (unsigned)((unsigned)(v11) + (unsigned)(l6) < (unsigned)(v11)),0x10,0x10);
        v17 = 0xff5f < l6;
        l6 = l6 + 0xa0;
        l4 = l4 + (unsigned)v17;
        v16 = v16 + -1;
      } while (v16 != 0);
      mem_Unlock(v3);
      db_PurgeObject(0x13,9);
      v3 = db_LoadObject(0x14,9,1);
      mem_Size(v3);
      lRet10 = mem_Lock(v3);
      v11 = (int)lRet10;
      l4 = 0;
      l6 = 0;
      v16 = 0x80;
      do {
        v10 = l6 + v8;
        v14 = l4 + (int)(lRet10 >> 16) + (unsigned)((unsigned)(l6) + (unsigned)(v8) < (unsigned)(l6));
        v9 = (unsigned char)(v10 >> 8);
        v12 = v14 + (unsigned)(0x5f < v9);
        ConvertMaskBitmap(((unsigned)(unsigned char)(v9 + 0xa0) << 8 | (unsigned char)((char)v10)),v12,v10 + 0xa080,
                          v14 + (unsigned)(0x5f7f < v10),v11 + l6,
                          v13 + l4 + (unsigned)((unsigned)(v11) + (unsigned)(l6) < (unsigned)(v11)),0x10,0x10);
        v17 = 0xff5f < l6;
        l6 = l6 + 0xa0;
        l4 = l4 + (unsigned)v17;
        v16 = v16 + -1;
      } while (v16 != 0);
      mem_Unlock(v3);
      db_PurgeObject(0x14,9);
      mem_Unlock(*l1e);
      v3 = mem_Alloc(0xf009,0,1,(char *)"tilebufover",
                        (char *)".\n");
      *l22 = v3;
      v8 = mem_Lock(v3);
      v13 = v12;
      v3 = db_LoadObject(0xf,9,1);
      mem_Size(v3);
      v11 = mem_Lock(v3);
      l4 = 0;
      l6 = 0;
      v16 = 0x80;
      do {
        v14 = v13 + l4 + (unsigned)((unsigned)(v11) + (unsigned)(l6) < (unsigned)(v11));
        v10 = l6 + v8;
        v15 = l4 + v12 + (unsigned)((unsigned)(l6) + (unsigned)(v8) < (unsigned)(l6));
        ConvertMaskBitmap(v10,v15,v10 + 0x80,v15 + (unsigned)(0xff7f < v10),
                          v11 + l6,v14,0x10,0x10);
        v17 = 0xff5f < l6;
        l6 = l6 + 0xa0;
        l4 = l4 + (unsigned)v17;
        v16 = v16 + -1;
      } while (v16 != 0);
      mem_Unlock(v3);
      db_PurgeObject(0xf,9);
      v3 = db_LoadObject(0x10,9,1);
      mem_Size(v3);
      v11 = mem_Lock(v3);
      l4 = 0;
      l6 = 0;
      v16 = 0x80;
      do {
        v10 = l6 + v8;
        v15 = l4 + v12 + (unsigned)((unsigned)(l6) + (unsigned)(v8) < (unsigned)(l6));
        v9 = (unsigned char)(v10 >> 8);
        v13 = v15 + (unsigned)(0xaf < v9);
        ConvertMaskBitmap(((unsigned)(unsigned char)(v9 + 0x50) << 8 | (unsigned char)((char)v10)),v13,v10 + 0x5080,
                          v15 + (unsigned)(0xaf7f < v10),v11 + l6,
                          v14 + l4 + (unsigned)((unsigned)(v11) + (unsigned)(l6) < (unsigned)(v11)),0x10,0x10);
        v17 = 0xff5f < l6;
        l6 = l6 + 0xa0;
        l4 = l4 + (unsigned)v17;
        v16 = v16 + -1;
      } while (v16 != 0);
      mem_Unlock(v3);
      db_PurgeObject(0x10,9);
      v3 = db_LoadObject(0x11,9,1);
      mem_Size(v3);
      v11 = mem_Lock(v3);
      l4 = 0;
      l6 = 0;
      v16 = 0x80;
      do {
        v10 = l6 + v8;
        v14 = l4 + v12 + (unsigned)((unsigned)(l6) + (unsigned)(v8) < (unsigned)(l6));
        v9 = (unsigned char)(v10 >> 8);
        ConvertMaskBitmap(((unsigned)(unsigned char)(v9 + 0xa0) << 8 | (unsigned char)((char)v10)),v14 + (unsigned)(0x5f < v9),
                          v10 + 0xa080,v14 + (unsigned)(0x5f7f < v10),v11 + l6,
                          v13 + l4 + (unsigned)((unsigned)(v11) + (unsigned)(l6) < (unsigned)(v11)),0x10,0x10);
        v17 = 0xff5f < l6;
        l6 = l6 + 0xa0;
        l4 = l4 + (unsigned)v17;
        v16 = v16 + -1;
      } while (v16 != 0);
    }
    mem_Unlock(v3);
    db_PurgeObject(0x11,9);
    mem_Unlock(*l22);
    return;
  }
  *(int __far *)&tileDsp = 3;
  v3 = db_LoadObject(0xd,9,1,1,(char *)"tilebufnest",
                        (char *)".\n");
  lRet11 = mem_Size(v3);
  v5 = (int)lRet11;
  v5 = mem_Alloc(v5,(int)(lRet11 >> 16));
  *l1e = v5;
  lRet12 = mem_Lock(v5);
  v6 = (int *)(int)lRet12;
  v16 = (int)(lRet12 >> 16);
  v7 = (int *)mem_Lock(v3);
  v8 = mem_Size(v3);
  for (v11 = v8 >> 1; v11 != 0; v11 = v11 - 1) {
    v2 = v6;
    v6 = v6 + 1;
    v1 = v7;
    v7 = v7 + 1;
    *v2 = *v1;
  }
  for (v8 = (unsigned)((v8 & 1) != 0); v8 != 0; v8 = v8 - 1) {
    v2 = v6;
    v6 = (int *)((int)v6 + 1);
    v1 = v7;
    v7 = (int *)((int)v7 + 1);
    *(unsigned char *)v2 = *(unsigned char *)v1;
  }
  mem_Unlock(v3);
  mem_Unlock(*l1e);
  db_PurgeObject(0xd,9);
  v3 = db_LoadObject(0xe,9,1,1,(char *)"tilebufover",
                        (char *)".\n");
  v5 = mem_Size(v3);
  v5 = mem_Alloc(v5,v16);
  *l22 = v5;
  v6 = (int *)mem_Lock(v5);
  v13 = v16;
  v7 = (int *)mem_Lock(v3);
  v8 = mem_Size(v3);
  for (v11 = v8 >> 1; v11 != 0; v11 = v11 - 1) {
    v2 = v6;
    v6 = v6 + 1;
    v1 = v7;
    v7 = v7 + 1;
    *v2 = *v1;
  }
  for (v8 = (unsigned)((v8 & 1) != 0); v8 != 0; v8 = v8 - 1) {
    v2 = v6;
    v6 = (int *)((int)v6 + 1);
    v1 = v7;
    v7 = (int *)((int)v7 + 1);
    *(unsigned char *)v2 = *(unsigned char *)v1;
  }
  mem_Unlock(v3);
  mem_Unlock(*l22);
  db_PurgeObject(0xe,9);
  return;
}

