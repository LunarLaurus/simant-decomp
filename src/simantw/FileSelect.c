// 3:9920 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_FileSelect" is 964 bytes, declared 970
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=451 size=6 slots=124 regs_local=16 regs_eval=25 bytes=797 (patch 0005)
#include "winapi.h"
extern HANDLE hInst;
extern HWND rootWnd;
static int g_1048_c170;
static int g_1048_1774;
static int g_1048_1776;
static int g_1048_1778;
static int g_1048_177f;
static int g_1048_1781;
static int g_1048_1783;
static int __far g_1038_93a0;
extern int __far IsDLLAvail(int a1,int a2);
extern int __far access();
extern void __far getcwd();
extern void __far sprintf();
extern int __far strchr();
extern void __far strncpy();

int __far FileSelect(unsigned char *a1,int a2,int a3)

{
  int *v1;
  char *v2;
  char *v3;
  char v4;
  int v5;
  unsigned v6;
  unsigned v7;
  char *v8;
  int *v9;
  char *v10;
  int v11;
  char *v12;
  int v13;
  char *l3e4;
  unsigned char l3e0 [256];
  char l2e0 [254];
  char acStack_1e2 [258];
  int le0;
  int lde;
  int ldc;
  char *ld8;
  char *ld6;
  int lcc;
  int lca;
  unsigned char *lc8;
  int lc6;
  int lc4;
  int lc2;
  char *lb4;
  char *lb2;
  int lb0;
  int lae;
  int la8;
  char *la6;
  char l22 [8];
  unsigned char l1a;
  int l12;
  int l10;
  unsigned char le;
  char *l8;
  long l6;
  
  v12 = (char *)"Tempo: %lu %#lx\n";
  v5 = IsDLLAvail((char *)"COMMDLG.DLL",
                     (char *)".\n");
  if (v5 != 0) {
    v12 = (char *)")(%#x)\n";
    l8 = (char *)LOADLIBRARY((char *)"Tempo: %lu %#lx\n",
                                  (char *)"COMMDLG.DLL");
    if (0x1f < l8) {
      *a1 = 0;
      v9 = &le0;
      for (v5 = 0x48; v5 != 0; v5 = v5 + -1) {
        v1 = v9;
        v9 = (int *)((int)v9 + 1);
        *(unsigned char *)v1 = 0;
      }
      le0 = 0x48;
      lde = 0;
      ldc = rootWnd;
      ld8 = (char *)"SimAnt Files(*.ANT)";
      ld6 = (char *)".\n";
      lcc = 1;
      lca = 0;
      lc8 = a1;
      lc6 = a2;
      lc4 = 0x100;
      lc2 = 0;
      la8 = 0x1731;
      la6 = (char *)".\n";
      if (a3 != 0) {
        l6 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n"
                                         ,(char *)"GetSaveFileName",
                                         (char *)".\n");
        lb0 = 0x802;
        lae = 0;
        lb4 = (char *)"Save Ant Hill As";
        lb2 = (char *)".\n";
        if (l6 == (int (__far *)())0x0) {
          return 0;
        }
        v5 = (*(int (__far *)())l6)((char *)")(%#x)\n",
                                   &le0);
        if (v5 != 0) {
          return 1;
        }
        return 0;
      }
      l6 = (int (__far *)())GETPROCADDRESS((char *)")(%#x)\n",
                                       (char *)"GetOpenFileName",
                                       (char *)".\n");
      lb0 = 0x1800;
      lae = 0;
      lb4 = (char *)"Load Ant Hill";
      lb2 = (char *)".\n";
      if (l6 == (int (__far *)())0x0) {
        return 0;
      }
      v5 = (*(int (__far *)())l6)((char *)")(%#x)\n",
                                 &le0);
      if (v5 == 0) {
        return 0;
      }
      return 1;
    }
  }
  v11 = g_1048_c170;
  *(unsigned char *)0x94a0 = 0;
  if (a3 == 0) {
    *(int *)0x9f10 = g_1048_1774;
    *(int *)0x9f12 = g_1048_1776;
    *(int *)0x9f14 = g_1048_1778;
    v10 = (char *)"lu %#lx\n";
    l6 = (int (__far *)())MAKEPROCINSTANCE(v12,hInst,0x9248);
    v12 = (char *)0x177a;
  }
  else {
    *(int *)0x9f10 = g_1048_177f;
    *(int *)0x9f12 = g_1048_1781;
    *(int *)0x9f14 = g_1048_1783;
    v10 = (char *)"lu %#lx\n";
    l6 = (int (__far *)())MAKEPROCINSTANCE(v12,hInst,0x94e4);
    v12 = (char *)"SaveAs";
  }
  v13 = hInst;
  l8 = (char *)DIALOGBOX((char *)")(%#x)\n",l6,
                              rootWnd,v12,(char *)".\n");
  v11 = ((int *)&l6)[1];
  FreeProcInstance((char *)")(%#x)\n",(int (__far *)())l6);
  SetFocus((char *)")(%#x)\n",rootWnd,v11,v13,v10
          );
  if (l8 == (char *)0x0) {
    return 0;
  }
  getcwd(acStack_1e2 + 2);
  l3e4 = (char *)0x93a0;
  v8 = (char *)"le to skip track.\n";
  v10 = (char *)0x93a0;
  v12 = l2e0;
  v6 = 0xffff;
  do {
    if (v6 == 0) break;
    v6 = v6 - 1;
    v2 = v10;
    v10 = v10 + 1;
  } while (*v2 != '\0');
  v6 = ~v6;
  v10 = v10 + -v6;
  for (v7 = v6 >> 1; v7 != 0; v7 = v7 - 1) {
    v3 = v12;
    v12 = v12 + 2;
    v2 = v10;
    v10 = v10 + 2;
    *(int *)v3 = *(int *)v2;
  }
  for (v6 = (unsigned)((v6 & 1) != 0); v6 != 0; v6 = v6 - 1) {
    v3 = v12;
    v12 = v12 + 1;
    v2 = v10;
    v10 = v10 + 1;
    *v3 = *v2;
  }
  ((int *)&l6)[0] = (int (__far *)())0x93a0;
  ((int *)&l6)[1] = (char *)"le to skip track.\n";
  v12 = (char *)".\n";
  if (g_1038_93a0 != '\0') {
    v10 = (char *)0x93a0;
    do {
      v4 = *v10;
      if (((((*(unsigned char *)(v4 + -0x52cd) & 7) == 0) && (v4 != '.')) && (v4 != ':')) &&
         (v4 != '\\')) {
        *v10 = '_';
      }
      v10 = v10 + 1;
      v12 = 0;
    } while (*v10 != '\0');
  }
  v6 = strchr(0x93a0,(char *)"le to skip track.\n",0x2e);
  l8 = v8;
  v8 = (char *)((unsigned)v8 | v6);
  if (v8 == (char *)0x0) {
    l12 = *(int *)0x178c;
    l10 = *(int *)0x178e;
    le = *(unsigned char *)0x1790;
    *(unsigned char *)0x93a8 = 0;
  }
  else {
    l12 = (unsigned)((char *)&l12)[1] << 8;
    v7 = 0xffff;
    v10 = l3e4;
    do {
      if (v7 == 0) break;
      v7 = v7 - 1;
      v2 = v10;
      v10 = v10 + 1;
    } while (*v2 != '\0');
    if (0xc < ~v7 - 1) {
      strncpy(l22);
      l1a = 0;
      v5 = strchr(l22);
      ((int *)&l6)[1] = v8;
      if (v8 == (char *)0x0 && v5 == 0) {
        l1a = 0;
        l12 = ((unsigned)(unsigned char)(*(unsigned char *)(v6 + 1)) << 8 | (unsigned char)(0x2e));
        l10 = ((unsigned)(unsigned char)(*(unsigned char *)(v6 + 3)) << 8 | (unsigned char)(*(unsigned char *)(v6 + 2)));
        le = 0;
      }
      else {
        *(unsigned char *)(v5 + 4) = 0;
      }
      v10 = l22;
      v6 = 0xffff;
      do {
        if (v6 == 0) break;
        v6 = v6 - 1;
        v2 = v10;
        v10 = v10 + 1;
      } while (*v2 != '\0');
      v6 = ~v6;
      v10 = v10 + -v6;
      for (v7 = v6 >> 1; v7 != 0; v7 = v7 - 1) {
        v3 = l3e4;
        l3e4 = l3e4 + 2;
        v2 = v10;
        v10 = v10 + 2;
        *(int *)v3 = *(int *)v2;
      }
      for (v6 = (unsigned)((v6 & 1) != 0); v6 != 0; v6 = v6 - 1) {
        v3 = l3e4;
        l3e4 = l3e4 + 1;
        v2 = v10;
        v10 = v10 + 1;
        *v3 = *v2;
      }
    }
  }
  v10 = acStack_1e2 + 2;
  v6 = 0xffff;
  do {
    if (v6 == 0) break;
    v6 = v6 - 1;
    v2 = v10;
    v10 = v10 + 1;
  } while (*v2 != '\0');
  if (acStack_1e2[~v6] == '\\') {
    v11 = 0x1791;
  }
  else {
    v11 = 0x1798;
  }
  sprintf(a1,a2,v11,v12,acStack_1e2 + 2);
  if ((a3 == 1) && (v5 = access(a1,a2,0), v5 == 0)) {
    strchr(l2e0);
    sprintf(l3e0);
    v5 = MESSAGEBOX((char *)"",0x23,
                       (char *)"SimAnt Message",v12,l3e0);
    if (v5 != 6) {
      return 0;
    }
  }
  return 1;
}

