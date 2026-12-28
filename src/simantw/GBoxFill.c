// 2:19e6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GBoxFill" is 222 bytes, declared 203
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=74 size=19 slots=6 regs_local=5 regs_eval=1 bytes=154 (patch 0005)
#include "winapi.h"
extern int clipDC;
extern int displayType;
static int g_1048_c0c0;

void __far GBoxFill(int a1,int a2,int a3,int a4,unsigned char a5)

{
    int copy_a2 = a2;
  char *v1;
  int *v2;
  int v3;
  int v4;
  int v5;
  int la;
  int l8;
  int l6;
  int l4;
  
  la = a3;
  if (a1 < a3) {
    la = a1;
  }
  l8 = a4;
  if (copy_a2 < a4) {
    l8 = copy_a2;
  }
  if (a3 < a1) {
    a3 = a1;
  }
  l6 = a3 + 1;
  if (a4 < copy_a2) {
    a4 = copy_a2;
  }
  l4 = a4 + 1;
  if ((displayType & 1) == 0) {
    v2 = (int *)(a5 & 0xf);
    v5 = 0x100;
  }
  else {
    v1 = (char *)"Tempo: %lu %#lx\n";
    switch((a5 & 0x70) >> 3) {
    case 0:
      v5 = 0;
      v2 = (int *)0x0;
      break;
    case 2:
      v5 = 0x60;
      v2 = (int *)0x6060;
      break;
    case 4:
      v5 = 0x80;
      v2 = (int *)0x8080;
      break;
    case 6:
      v5 = 0xa0;
      v2 = (int *)0xa0a0;
      break;
    default:
      v5 = 0xff;
      v2 = (int *)0xffff;
      break;
    case 10:
      v5 = 0xc0;
      v2 = (int *)&g_1048_c0c0;
      break;
    case 0xc:
      v5 = 0x20;
      v2 = (int *)0x2020;
    }
  }
  v3 = CREATESOLIDBRUSH(0,v2);
  v4 = clipDC;
  FILLRECT((char *)")(%#x)\n",v3,&la);
  DeleteObject((char *)")(%#x)\n",v3,v4,v5);
  return;
}

