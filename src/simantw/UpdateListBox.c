// 3:8e56 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_UpdateListBox" is 622 bytes, declared 461
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=212 size=161 slots=58 regs_local=13 regs_eval=8 bytes=391 (patch 0005)
#include "winapi.h"
static int g_1048_c010;
static int __far g_1038_94a0;
extern int __far strchr();
extern int __far strstr();

void __far UpdateListBox(int a1,int *a2)

{
    int copy_a1 = a1;
  char *v1;
  char *v2;
  int v3;
  int v4;
  unsigned v5;
  unsigned v6;
  int v7;
  int extraout_DX;
  int extraout_DX_00;
  char *v8;
  char *v9;
  int v10;
  char l104 [256];
  int l4;
  
  SENDDLGITEMMESSAGE(0,0,0,0,0xb,0x194);
  v8 = (char *)0x94a0;
  v9 = l104;
  v5 = 0xffff;
  do {
    if (v5 == 0) break;
    v5 = v5 - 1;
    v1 = v8;
    v8 = v8 + 1;
  } while (*v1 != '\0');
  v5 = ~v5;
  v8 = v8 + -v5;
  for (v6 = v5 >> 1; v6 != 0; v6 = v6 - 1) {
    v2 = v9;
    v9 = v9 + 2;
    v1 = v8;
    v8 = v8 + 2;
    *(int *)v2 = *(int *)v1;
  }
  for (v5 = (unsigned)((v5 & 1) != 0); v5 != 0; v5 = v5 - 1) {
    v2 = v9;
    v9 = v9 + 1;
    v1 = v8;
    v8 = v8 + 1;
    *v2 = *v1;
  }
  if (a2 != (int *)&g_1048_c010) {
    v8 = (char *)0x9f10;
    v9 = l104;
    v5 = 0xffff;
    do {
      if (v5 == 0) break;
      v5 = v5 - 1;
      v1 = v8;
      v8 = v8 + 1;
    } while (*v1 != '\0');
    v5 = ~v5;
    v8 = v8 + -v5;
    v7 = -1;
    do {
      if (v7 == 0) break;
      v7 = v7 + -1;
      v1 = v9;
      v9 = v9 + 1;
    } while (*v1 != '\0');
    v9 = v9 + -1;
    for (v6 = v5 >> 1; v6 != 0; v6 = v6 - 1) {
      v2 = v9;
      v9 = v9 + 2;
      v1 = v8;
      v8 = v8 + 2;
      *(int *)v2 = *(int *)v1;
    }
    for (v5 = (unsigned)((v5 & 1) != 0); v5 != 0; v5 = v5 - 1) {
      v2 = v9;
      v9 = v9 + 1;
      v1 = v8;
      v8 = v8 + 1;
      *v2 = *v1;
    }
  }
  v10 = copy_a1;
  DLGDIRLIST((char *)")(%#x)\n",a2,0x193,0x194,
             l104);
  v9 = (char *)"";
  v7 = extraout_DX;
  v3 = strchr(0x94a0,(char *)"le to skip track.\n",0x3a,v10);
  if (v7 == 0 && v3 == 0) {
    v9 = (char *)")(%#x)\n";
    DLGDIRLIST((char *)"",a2,0x193,0x194,0x9f10,
               (char *)"le to skip track.\n");
  }
  SendDlgItemMessage(v9,l104,0,0x40a,0x194);
  v7 = SENDDLGITEMMESSAGE((char *)")(%#x)\n",0,0,0,0x40c
                             ,0x194);
  if ((0 < v7) && (l104[0] != '[')) {
    SENDDLGITEMMESSAGE((char *)")(%#x)\n",0,0,0,0xb,0x194);
    l4 = v7;
    do {
      SENDDLGITEMMESSAGE((char *)")(%#x)\n",l104,
                         0,v7 + -1,0x40a,0x194);
      if (l104[0] == '[') {
        SENDDLGITEMMESSAGE((char *)")(%#x)\n",0,0,
                           v7 + -1,0x403,0x194);
        SENDDLGITEMMESSAGE((char *)")(%#x)\n",l104,
                           0,0,0x402,0x194);
      }
    } while (l104[0] == '[');
  }
  v10 = copy_a1;
  SENDDLGITEMMESSAGE((char *)")(%#x)\n",0,0,1,0xb,0x194);
  v4 = GETDLGITEM((char *)")(%#x)\n",0x194);
  INVALIDATERECT((char *)")(%#x)\n",1,0,0,v4);
  v7 = extraout_DX_00;
  v3 = strstr(0x94a0,(char *)"le to skip track.\n",0x16cc,
                 (char *)".\n",copy_a1,v10);
  if (v7 != 0 || v3 != 0) {
    ((char *)&g_1038_94a0)[0] = 0;
  }
  SETDLGITEMTEXT((char *)"",0x9f10,
                 (char *)"le to skip track.\n",0x191);
  return;
}

