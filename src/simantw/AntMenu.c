// 3:6d24 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_AntMenu" is 286 bytes, declared 232
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=91 size=54 slots=20 regs_local=10 regs_eval=0 bytes=182 (patch 0005)
extern int __far MeMode;
extern int __far MeNestStarted;
extern int MeType;
extern void __far WinPrintf();
extern int __far YellowCommand();
extern int __far win_DoProxMenu();

int __far AntMenu(long a1)

{
  unsigned char v1;
  int v2;
  unsigned v4;
  char *v5;
  int v6;
  int v7;
  int v8;
  int __far *la;
  int v3;
  
  v5 = (char *)"Tempo: %lu %#lx\n";
  WinPrintf((char *)"ANTMENU",(char *)".\n");
  la = (int __far *)&MeMode;
  if (MeMode == 0) {
    if ((MeType == 0x40) && (MeNestStarted == 0)) {
      v8 = *(int *)((int)a1 + 10);
      v7 = *(int *)((int)a1 + 8);
      v6 = 0x800;
    }
    else {
      v8 = *(int *)((int)a1 + 10);
      v7 = *(int *)((int)a1 + 8);
      v6 = 0x700;
    }
LAB_1010_6d6f:
    v5 = (char *)0x1030;
    v2 = win_DoProxMenu(v6,0xffff,v7,v8);
  }
  else {
    if (*la == 1) {
      v8 = *(int *)((int)a1 + 10);
      v7 = *(int *)((int)a1 + 8);
      v6 = 0x2000;
      goto LAB_1010_6d6f;
    }
    v2 = -1;
  }
  if (v2 < 0) {
    return v2;
  }
  if (*la == 1) {
    v1 = *(char *)(v2 + 0x1bb0);
  }
  else {
    if ((MeType != 0x40) || (MeNestStarted != 0)) {
      v3 = (int)*(char *)(v2 + 0x1baa);
      if ((v3 == 2) && (v4 = GETASYNCKEYSTATE(v5,0x10), (v4 & 0x8000) != 0)) {
        v3 = 3;
      }
      goto LAB_1010_6dfd;
    }
    v1 = *(char *)(v2 + 0x1ba6);
  }
  v3 = (int)v1;
LAB_1010_6dfd:
  YellowCommand(v3);
  return v2;
}

