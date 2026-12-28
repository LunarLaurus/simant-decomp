// 2:4e36 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_InitMenu" is 1020 bytes, declared 790
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=363 size=230 slots=96 regs_local=35 regs_eval=13 bytes=676 (patch 0005)
#include "winapi.h"
static int g_1048_bae2;
static int g_1048_c6c0;
extern int __far atoi();
extern int __far db_LoadObject(int id, int type, int kind);
extern void __far db_UnhookObject();
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_free();
extern int __far ms_LoadPopUpResource();
extern int __far strchr();

int __far InitMenu(int a1)

{
  long lRet1;
  int *v1;
  unsigned *v2;
  unsigned v3;
  int *v4;
  int v5;
  int v6;
  unsigned *v7;
  unsigned v8;
  int in_DX;
  int extraout_DX;
  unsigned *v9;
  unsigned *v10;
  int v11;
  char *v12;
  int *v13;
  int *v14;
  unsigned *v15;
  unsigned *v16;
  char *v17;
  int v18;
  int v19;
  int v20;
  int __far *l26;
  int __far *l22;
  int __far *l1e;
  int l1a;
  int l18;
  int l16;
  int l14;
  unsigned *l12;
  int l10;
  int *le;
  int lc;
  int *la;
  unsigned __far *l8;
  int l4;
  
  v17 = (char *)".\n";
  l4 = db_LoadObject(a1,6,0);
  if (l4 == 0) {
    v20 = 0;
  }
  else {
    ((int *)&g_1048_bae2)[0] = (unsigned *)mem_Lock(l4);
    ((int *)&g_1048_bae2)[1] = in_DX;
    db_UnhookObject(a1,6);
    v7 = (unsigned *)g_1048_bae2;
    l16 = 0;
    l8 = (unsigned __far *)((long)(((int *)&g_1048_bae2)[1]) << 16 | (unsigned)((unsigned *)l8));
    v16 = (unsigned *)g_1048_bae2;
    v20 = ((int *)&g_1048_bae2)[1];
    if (((unsigned *)g_1048_bae2)[1] != 0 || *(unsigned *)g_1048_bae2 != 0) {
      do {
        v11 = *(int *)((int)(long *)&g_1048_bae2 + 2);
        v2 = v16;
        v8 = *v2;
        *v2 = (unsigned)(*v2 + (int)v7);
        v16[1] = v16[1] + v11 + (unsigned)CARRY2(v8,(unsigned)v7);
        v9 = (unsigned *)*v16;
        v8 = v16[1];
        if (v9[1] != 0 || *v9 != 0) {
          l8 = (unsigned __far *)((long)(((int *)&l8)[1]) << 16 | (unsigned)(v16));
          do {
            v11 = *(int *)((int)(long *)&g_1048_bae2 + 2);
            v2 = v9;
            v3 = *v2;
            *v2 = (unsigned)(*v2 + (int)v7);
            v9[1] = v9[1] + v11 + (unsigned)CARRY2(v3,(unsigned)v7);
            v10 = v9 + 2;
            v15 = v9 + 3;
            v9 = v10;
            v17 = 0;
          } while (*v15 != 0 || *v10 != 0);
        }
        v15 = v16 + 2;
        v9 = v16 + 3;
        v16 = v15;
        v20 = ((int *)&l8)[1];
      } while (*v9 != 0 || *v15 != 0);
    }
    v20 = 0x1030;
    v19 = 0x4ee9;
    v5 = CREATEMENU(0x1030);
    l22 = (int __far *)((long)(*(int *)&g_1048_c6c0) << 16 | (unsigned)((int *)0x7260));
    *(int *)0x7260 = v5;
    l16 = 0;
    v4 = (int *)*(long *)&g_1048_bae2;
    v13 = (int *)*v4;
    v11 = ((int *)v4)[1];
    if (v13[1] != 0 || *v13 != 0) {
      l1e = (int __far *)((long)(v11) << 16 | (unsigned)(v13));
      l1a = 0;
      la = (int *)0x7262;
      do {
        v20 = CREATEMENU(v19,v20,
                            (char *)")(%#x)\n");
        l26 = (int __far *)((long)(*(int *)&g_1048_c6c0) << 16 | (unsigned)(la));
        *la = v20;
        l14 = 0;
        v20 = (int)((unsigned long)*(long *)&g_1048_bae2 >> 0x10);
        v11 = (int)*(long *)&g_1048_bae2;
        v13 = (int *)*(int *)(v11 + l1a + 4);
        v11 = *(int *)(v11 + l1a + 6);
        lc = v11;
        if (v13[1] != 0 || *v13 != 0) {
          do {
            v12 = (char *)")(%#x)\n";
            if (**(char **)v13 == '-') {
              v20 = 0x800;
              v6 = l16 * 0x10 + l14;
              v11 = 0;
              v18 = 0;
LAB_1008_50e1:
              lRet1 = APPENDMENU(v12,v18,v11,v6 + -0x2ff,v20);
              v11 = (int)(lRet1 >> 16);
            }
            else {
              v12 = (char *)"";
              v7 = (unsigned *)strchr(*v13,v13[1],0x23);
              l8 = (unsigned __far *)((long)(v11) << 16 | (unsigned)(v7));
              if (v11 == 0 && v7 == (unsigned *)0x0) {
                v20 = 0;
                v6 = l16 * 0x10 + l14;
                v11 = v13[1];
                v18 = *v13;
                goto LAB_1008_50e1;
              }
              *(unsigned char *)l8 = 0;
              v20 = atoi((unsigned char *)((int)v7 + 1),v11,&l18);
              v7 = (unsigned *)ms_LoadPopUpResource(v20);
              l10 = v11;
              v20 = CREATEPOPUPMENU((char *)"");
              *(int *)(*(int *)0xbb06 * 2 + 0x7276) = v20;
              l4 = 0;
              if (0 < l18) {
                v11 = 0;
                l8 = (unsigned __far *)((long)(l10) << 16 | (unsigned)(v7));
                v16 = v7;
                l12 = v7;
                le = v13;
                do {
                  v20 = (int)((unsigned long)*(long *)v16 >> 0x10);
                  v12 = (char *)((int)*(long *)v16 + 1);
                  if (*v12 == '-') {
                    v5 = 0x800;
                    v8 = (*(unsigned *)0xbb06 | 0xff90) << 4 | v11 + 1U;
                    v20 = 0;
                    v12 = (char *)0x0;
                  }
                  else {
                    v5 = 0;
                    v8 = (*(unsigned *)0xbb06 | 0xff90) << 4 | v11 + 1U;
                  }
                  APPENDMENU((char *)")(%#x)\n",v12,
                             v20,v8,v5);
                  v16 = v16 + 2;
                  v11 = v11 + 1;
                  v13 = le;
                  v7 = l12;
                } while (v11 < l18);
              }
              mem_free(v7,l10);
              APPENDMENU((char *)")(%#x)\n",*v13,
                         v13[1],*(int *)(*(int *)0xbb06 * 2 + 0x7276),0x10);
              *(int *)0xbb06 = *(int *)0xbb06 + 1;
              v11 = extraout_DX;
            }
            l14 = l14 + 1;
            v14 = v13 + 2;
            v1 = v13 + 3;
            v13 = v14;
          } while (*v1 != 0 || *v14 != 0);
        }
        v20 = *l22;
        v19 = 0x10;
        v5 = (int)((unsigned long)l1e >> 0x10);
        v13 = (int *)l1e;
        APPENDMENU((char *)")(%#x)\n",*l1e,v13[1],
                   *l26,0x10);
        l1a = l1a + 4;
        la = la + 1;
        l16 = l16 + 1;
        l1e = (int __far *)((long)(v5) << 16 | (unsigned)(v13 + 2));
      } while (v13[3] != 0 || *l1e != 0);
    }
    SETMENU((char *)")(%#x)\n",*l22);
    v20 = 1;
  }
  return v20;
}

