// 2:010c OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_InitGraphics" is 144 bytes, declared 275
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=87 size=131 slots=37 regs_local=1 regs_eval=3 bytes=87 (patch 0005)
#include "winapi.h"
extern int displayType;
extern void __far WinPrintf();
extern void __far db_SetDataBase();
extern void __far sprintf();

void __far InitGraphics(void)

{
  int v1;
  unsigned char l24a [100];
  char *l1e6;
  char *l1e4;
  int l1e2;
  char *l1e0;
  int l1de;
  char *l1dc;
  int l1da;
  char *l1d8;
  int l1d6;
  char *l1d4;
  int l1d2;
  char *l1d0;
  int l1ce;
  char *l1cc;
  int l1ca;
  char *l1c8;
  int l1c6;
  char *l1c4;
  int l1c2;
  char *l1c0;
  char *l1be;
  char *l1bc;
  int l6;
  int l4;
  
  l1e6 = (char *)"hcega";
  l1e4 = (char *)".\n";
  l1e2 = 0xb931;
  l1e0 = (char *)".\n";
  l1de = 0xb936;
  l1dc = (char *)".\n";
  l1da = 0xb93c;
  l1d8 = (char *)".\n";
  l1d6 = 0xb941;
  l1d4 = (char *)".\n";
  l1d2 = 0xb947;
  l1d0 = (char *)".\n";
  l1ce = 0xb94c;
  l1cc = (char *)".\n";
  l1ca = 0xb951;
  l1c8 = (char *)".\n";
  l1c6 = 0xb956;
  l1c4 = (char *)".\n";
  l1c2 = 0xb95c;
  l1c0 = (char *)".\n";
  l1be = (char *)"winga";
  l1bc = (char *)".\n";
  if (displayType == -1) {
    l6 = GetDesktopWindow();
    l4 = GetDC((char *)")(%#x)\n",l6);
    v1 = GETDEVICECAPS((char *)")(%#x)\n",0xc);
    if ((v1 == 1) &&
       (v1 = GETDEVICECAPS((char *)")(%#x)\n",0xe),
       v1 == 1)) {
      RELEASEDC((char *)")(%#x)\n",l4);
      displayType = '\t';
    }
    else {
      RELEASEDC((char *)")(%#x)\n",l4);
      displayType = '\n';
    }
  }
  sprintf(l24a);
  WinPrintf((char *)"db_SetDataBase: %s\n",(char *)".\n",
            l24a);
  db_SetDataBase(l24a);
  return;
}

