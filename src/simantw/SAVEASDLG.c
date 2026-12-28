// 3:94e4 OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "SAVEASDLG" is 938 bytes, declared 1083
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=535 size=145 slots=106 regs_local=33 regs_eval=12 bytes=804 (patch 0005)
static int g_1048_c170;
static int __far g_1038_93a0;
extern void __far UpdateListBox();
extern int __far strchr();

int __far __pascal SAVEASDLG(int a1,int a2,int a3,int a4)

{
    int copy_a2 = a2;
  long lRet1;
  long lRet2;
  int stack0x6b59;
  char *v1;
  char v2;
  int v3;
  int v4;
  unsigned v5;
  int v6;
  unsigned v7;
  char *v8;
  char *v9;
  long v10;
  char __far *v11;
  char l208 [256];
  char l108 [258];
  int l6;
  char l3;
  
  if (a4 == 0x110) {
    UpdateListBox();
    SETDLGITEMTEXT();
    SENDDLGITEMMESSAGE();
    GETDLGITEM();
    SETFOCUS();
  }
  else if (a4 == 0x111) {
    if (a3 == 1) {
      lRet1 = GETDLGITEMTEXT();
      *(unsigned char *)0x941f = 0;
      v7 = (int)(lRet1 >> 16);
      v5 = strchr();
      v7 = v7 | v5;
      if (((v7 == 0) && (v6 = strchr(), v7 == 0 && v6 == 0)) &&
         (v10 = SENDDLGITEMMESSAGE(), v10 == -1)) {
        v3 = 0;
      }
      else {
        v6 = LSTRLEN();
        v11 = (char __far *)((long)(*(int *)&g_1048_c170) << 16 | (unsigned)((char *)(v6 + -0x6c60)));
        v2 = *(char *)(v6 + -0x6c60);
        while( 1 ) {
          v4 = (int)((unsigned long)v11 >> 0x10);
          v8 = (char *)v11;
          l6 = v4;
          if (((v2 == ':') || (*v11 == '\\')) || (v8 < (char *)0x93a1)) break;
          v11 = (char *)ANSIPREV();
          v2 = *v11;
        }
        if ((*v11 == ':') || (*v11 == '\\')) {
          LSTRCPY();
          l3 = v8[1];
          LSTRCPY();
          v8[1] = l3;
          (&stack0x6b59)[(int)v8] = 0;
        }
        else {
          LSTRCPY();
          l108[0] = '\0';
        }
        if (l108[0] != '\0') {
          v8 = l108;
          v7 = 0xffff;
          do {
            if (v7 == 0) break;
            v7 = v7 - 1;
            v11 = v8;
            v8 = v8 + 1;
          } while (*v11 != '\0');
          v7 = ~v7;
          v8 = v8 + -v7;
          v9 = (char *)0x94a0;
          for (v5 = v7 >> 1; v5 != 0; v5 = v5 - 1) {
            v1 = v9;
            v9 = v9 + 2;
            v11 = v8;
            v8 = v8 + 2;
            *(int *)v1 = *(int *)v11;
          }
          for (v7 = (unsigned)((v7 & 1) != 0); v7 != 0; v7 = v7 - 1) {
            v1 = v9;
            v9 = v9 + 1;
            v11 = v8;
            v8 = v8 + 1;
            *v1 = *v11;
          }
        }
        UpdateListBox();
        v3 = 1;
      }
      if (!v3) {
        if (g_1038_93a0 == '\0') {
          MESSAGEBOX();
        }
        else {
          ENDDIALOG();
        }
      }
      return 1;
    }
    if (a3 == 2) {
      ENDDIALOG();
    }
    else if (a3 == 0x194) {
      if (copy_a2 == 1) {
        v6 = DLGDIRSELECT();
        if (v6 != 0) {
          v9 = (char *)0x9f10;
          v8 = l208;
          v7 = 0xffff;
          do {
            if (v7 == 0) break;
            v7 = v7 - 1;
            v11 = v9;
            v9 = v9 + 1;
          } while (*v11 != '\0');
          v7 = ~v7;
          v9 = v9 + -v7;
          v6 = -1;
          do {
            if (v6 == 0) break;
            v6 = v6 + -1;
            v11 = v8;
            v8 = v8 + 1;
          } while (*v11 != '\0');
          v8 = v8 + -1;
          for (v5 = v7 >> 1; v5 != 0; v5 = v5 - 1) {
            v1 = v8;
            v8 = v8 + 2;
            v11 = v9;
            v9 = v9 + 2;
            *(int *)v1 = *(int *)v11;
          }
          for (v7 = (unsigned)((v7 & 1) != 0); v7 != 0; v7 = v7 - 1) {
            v1 = v8;
            v8 = v8 + 1;
            v11 = v9;
            v9 = v9 + 1;
            *v1 = *v11;
          }
        }
        SETDLGITEMTEXT();
        SENDDLGITEMMESSAGE();
        return 1;
      }
      if (copy_a2 != 2) {
        return 1;
      }
      lRet2 = GETDLGITEMTEXT();
      *(unsigned char *)0x941f = 0;
      v7 = (int)(lRet2 >> 16);
      v5 = strchr();
      v7 = v7 | v5;
      if (((v7 == 0) && (v6 = strchr(), v7 == 0 && v6 == 0)) &&
         (v10 = SENDDLGITEMMESSAGE(), v10 == -1)) {
        return 1;
      }
      v6 = LSTRLEN();
      v11 = (char __far *)((long)(*(int *)&g_1048_c170) << 16 | (unsigned)((char *)(v6 + -0x6c60)));
      v2 = *(char *)(v6 + -0x6c60);
      while( 1 ) {
        v4 = (int)((unsigned long)v11 >> 0x10);
        v8 = (char *)v11;
        l6 = v4;
        if (((v2 == ':') || (*v11 == '\\')) || (v8 < (char *)0x93a1)) break;
        v11 = (char *)ANSIPREV();
        v2 = *v11;
      }
      if ((*v11 == ':') || (*v11 == '\\')) {
        LSTRCPY();
        l3 = v8[1];
        LSTRCPY();
        v8[1] = l3;
        (&stack0x6b59)[(int)v8] = 0;
      }
      else {
        LSTRCPY();
        l108[0] = '\0';
      }
      if (l108[0] != '\0') {
        v8 = l108;
        v7 = 0xffff;
        do {
          if (v7 == 0) break;
          v7 = v7 - 1;
          v11 = v8;
          v8 = v8 + 1;
        } while (*v11 != '\0');
        v7 = ~v7;
        v8 = v8 + -v7;
        v9 = (char *)0x94a0;
        for (v5 = v7 >> 1; v5 != 0; v5 = v5 - 1) {
          v1 = v9;
          v9 = v9 + 2;
          v11 = v8;
          v8 = v8 + 2;
          *(int *)v1 = *(int *)v11;
        }
        for (v7 = (unsigned)((v7 & 1) != 0); v7 != 0; v7 = v7 - 1) {
          v1 = v9;
          v9 = v9 + 1;
          v11 = v8;
          v8 = v8 + 1;
          *v1 = *v11;
        }
      }
      UpdateListBox();
      return 1;
    }
  }
  return 0;
}

