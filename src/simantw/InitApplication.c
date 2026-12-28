// 1:3dd0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_InitApplication" is 196 bytes, declared 315
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=106 size=119 slots=49 regs_local=1 regs_eval=4 bytes=128 (patch 0005)
#include "winapi.h"
unsigned __far InitApplication(int a1)

{
  unsigned v1;
  unsigned v2;
  unsigned v3;
  int v4;
  int v5;
  int v6;
  int v7;
  char *l13a;
  int l138;
  int l136;
  int l134;
  int l132;
  int l130;
  int l12e;
  int l12c;
  int l12a;
  int l128;
  int l126;
  int l124;
  char *l122;
  char *l120;
  int l11e;
  int l11c;
  int l11a;
  int l118;
  int l116;
  int l114;
  int l112;
  int l110;
  int l10e;
  int l10c;
  int l10a;
  char *l108;
  unsigned int l106;
  int l104;
  int l102;
  int l100;
  int lfe;
  int lfc;
  int lfa;
  int lf8;
  int lf6;
  int lf4;
  int lf2;
  int lf0;
  char *lee;
  
  l106 = 0;
  l104 = 0x2930;
  l102 = 0x1000;
  l100 = 0;
  lfe = 0;
  lfc = a1;
  lfa = LOADICON(0,0x675,(char *)".\n");
  lf8 = LOADCURSOR((char *)")(%#x)\n",0x7f00,0);
  lf6 = 0xd;
  lf2 = 0;
  lf4 = 0;
  lf0 = 0x67c;
  lee = (char *)".\n";
  l120 = (char *)"Tempo: %lu %#lx\n";
  l11e = 0x2930;
  l11c = 0x1000;
  l11a = 0;
  l118 = 0;
  l116 = a1;
  v7 = 0;
  l114 = LOADICON((char *)")(%#x)\n",0x7f00,0);
  v6 = 0;
  l112 = LOADCURSOR((char *)")(%#x)\n",0x7f00,0);
  l110 = 6;
  l10c = 0;
  l10e = 0;
  l10a = 0x684;
  l108 = (char *)".\n";
  l13a = (char *)"Tempo: %lu %#lx\n";
  l138 = 0x2930;
  l136 = 0x1000;
  l134 = 0;
  l132 = 0;
  l130 = a1;
  v5 = 0;
  l12e = LOADICON((char *)")(%#x)\n",0x7f00,0);
  v4 = 0;
  l12c = LOADCURSOR((char *)")(%#x)\n",0x7f00,0);
  l12a = GetStockObject((char *)")(%#x)\n",1,v4,
                             v5,v6,v7);
  l126 = 0;
  l128 = 0;
  l124 = 0x692;
  l122 = (char *)".\n";
  v1 = RegisterClass((char *)")(%#x)\n",&l13a);
  v2 = RegisterClass((char *)")(%#x)\n",&l120);
  v3 = RegisterClass((char *)")(%#x)\n",&l106);
  return v3 | v1 | v2;
}

