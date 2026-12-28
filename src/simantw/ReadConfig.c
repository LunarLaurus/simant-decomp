// 2:08f4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ReadConfig" is 704 bytes, declared 548
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=221 size=156 slots=82 regs_local=7 regs_eval=12 bytes=443 (patch 0005)
#include "winapi.h"
extern int __far configFileMissingStr;
extern int __far configFileName;
extern char displayType;
extern int musicDevice;
extern HWND rootWnd;
extern void __far __cdecl exit(int status);
extern int __far isdigit();
extern int __far isspace();
extern int __far __cdecl read(int file, void __far *to, unsigned count);

void __far ReadConfig(void)

{
  int v1;
  int v2;
  char *v3;
  char *v4;
  char *v5;
  int v6;
  int v7;
  char l2c [30];
  int le;
  int lc;
  char *la;
  unsigned char l5;
  char l4;
  char l3;
  
  v7 = *(int *)0x8b38;
  v3 = (char *)")(%#x)\n";
  lc = _LOPEN(0,0,*(int __far *)&configFileName);
  if (lc < 1) {
    v3 = (char *)*(int __far *)&configFileMissingStr;
    v4 = (char *)*(int *)0x8b34;
  }
  else {
    le = 2;
    while (le != 0) {
      v4 = l2c;
      le = le + -1;
      la = v4;
      do {
        v6 = 1;
        v1 = read(v3,lc,&l3);
        v2 = lc;
        if (v1 == 0) break;
        v3 = (char *)"";
        v1 = isspace((char *)"",(int)l3,v6,v7);
        v2 = lc;
      } while (v1 != 0);
      do {
        v5 = v4 + 1;
        *v4 = l3;
        v6 = 1;
        v1 = read((char *)"",v2,&l3);
        if (v1 == 0) break;
        v1 = isspace((char *)"",(int)l3,v6);
        v4 = v5;
      } while (v1 == 0);
      v3 = (char *)"";
      *v5 = '\0';
    }
    v4 = (char *)")(%#x)\n";
    le = le + -1;
    _LREAD(v3,1,&l5);
    le = 2;
    while (v2 = lc, le != 0) {
      v3 = l2c;
      le = le + -1;
      la = v3;
      do {
        v7 = 1;
        v1 = read(v4,lc,&l3);
        v2 = lc;
        if (v1 == 0) break;
        v4 = (char *)"";
        v1 = isspace((char *)"",(int)l3,v7);
        v2 = lc;
      } while (v1 != 0);
      do {
        v5 = v3 + 1;
        *v3 = l3;
        v7 = 1;
        v1 = read((char *)"",v2,&l3);
        if (v1 == 0) break;
        v1 = isspace((char *)"",(int)l3,v7);
        v3 = v5;
      } while (v1 == 0);
      v4 = (char *)"";
      *v5 = '\0';
    }
    v1 = lc;
    le = le + -1;
    _LREAD(v4,1,&l4);
    v3 = (char *)")(%#x)\n";
    _LCLOSE((char *)")(%#x)\n",v2,v1);
    if (l5 == 0x77) {
      displayType = 9;
      goto LAB_1008_0af9;
    }
    if (l5 < 0x78) {
      if (l5 == 0x54) {
        displayType = 2;
        goto LAB_1008_0af9;
      }
      if ((char)l5 < 'U') {
        if (l5 == 0x3f) {
          displayType = 0xff;
          goto LAB_1008_0af9;
        }
        if (l5 == 0x45) {
          displayType = 0;
          goto LAB_1008_0af9;
        }
        if (l5 == 0x48) {
          displayType = 3;
          goto LAB_1008_0af9;
        }
        if (l5 == 0x4d) {
          displayType = 5;
          goto LAB_1008_0af9;
        }
      }
      else {
        if (l5 == 0x56) {
          displayType = 8;
          goto LAB_1008_0af9;
        }
        if (l5 == 0x57) {
          displayType = 10;
          goto LAB_1008_0af9;
        }
        if (l5 == 0x65) {
          displayType = 4;
          goto LAB_1008_0af9;
        }
        if (l5 == 0x6d) {
          displayType = 7;
          goto LAB_1008_0af9;
        }
      }
    }
    v3 = (char *)"Bad 'Display Mode' in configuration file";
    v4 = (char *)".\n";
  }
  v7 = rootWnd;
  MESSAGEBOX((char *)")(%#x)\n",0x30,
             (char *)"Message",(char *)".\n",v3,
             v4);
  v3 = (char *)"";
  exit((char *)")(%#x)\n",1,v7);
LAB_1008_0af9:
  v2 = isdigit(v3,(int)l4);
  if (v2 != 0) {
    musicDevice = l4 + -0x30;
  }
  return;
}

