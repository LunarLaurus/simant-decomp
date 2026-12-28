// 3:805a OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_ConnectAll" is 1218 bytes, declared 1267
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=229 size=49 slots=78 regs_local=28 regs_eval=0 bytes=1063 (patch 0005)
extern unsigned char MapA[][64];
static int g_1048_2928;
static int g_1048_28e9;
extern int __far GetMap(int plane, int x, int y);
extern int __far IsValidA(int x, int y);

void __far ConnectAll(int a1, int a2)

{
  int v1;
  unsigned char v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  
  v7 = a1 * 0x40 + a2;
  if (((unsigned char)((unsigned char *)MapA)[v7] < 0x60) || (0x67 < (unsigned char)((unsigned char *)MapA)[v7])) {
    v1 = 0;
  }
  else {
    v1 = 1;
  }
  if (v1) {
    v3 = GetMap(1,a1 + -1,a2);
    if ((v3 < 0x60) || (0x67 < v3)) {
      v2 = 0;
    }
    else {
      v2 = 1;
    }
    v4 = (unsigned)v2 * 2;
    v3 = GetMap(1,a1,a2 + 1);
    if ((v3 < 0x60) || (0x67 < v3)) {
      v1 = 0;
    }
    else {
      v1 = 1;
    }
    if (v1) {
      v4 = v4 + 1;
    }
    v4 = v4 * 2;
    v3 = GetMap(1,a1 + 1,a2);
    if ((v3 < 0x60) || (0x67 < v3)) {
      v1 = 0;
    }
    else {
      v1 = 1;
    }
    if (v1) {
      v4 = v4 + 1;
    }
    v4 = v4 * 2;
    v3 = GetMap(1,a1,a2 + -1);
    if ((v3 < 0x60) || (0x67 < v3)) {
      v1 = 0;
    }
    else {
      v1 = 1;
    }
    if (v1) {
      v4 = v4 + 1;
    }
    ((unsigned char *)MapA)[v7] = ((char *)"`defbabacc``gggglen = %d")[v4];
  }
  v3 = a2 + -1;
  v4 = IsValidA(a1,v3);
  if (v4 == 1) {
    if ((*(unsigned char *)(v7 + 0x28e7) < 0x60) || (0x67 < *(unsigned char *)(v7 + 0x28e7))) {
      v1 = 0;
    }
    else {
      v1 = 1;
    }
    if (v1) {
      v4 = GetMap(1,a1 + -1,v3);
      if ((v4 < 0x60) || (0x67 < v4)) {
        v2 = 0;
      }
      else {
        v2 = 1;
      }
      v5 = (unsigned)v2 * 2;
      v4 = GetMap(1,a1,a2);
      if ((v4 < 0x60) || (0x67 < v4)) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
      if (v1) {
        v5 = v5 + 1;
      }
      v5 = v5 * 2;
      v4 = GetMap(1,a1 + 1,v3);
      if ((v4 < 0x60) || (0x67 < v4)) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
      if (v1) {
        v5 = v5 + 1;
      }
      v5 = v5 * 2;
      v4 = GetMap(1,a1,a2 + -2);
      if ((v4 < 0x60) || (0x67 < v4)) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
      if (v1) {
        v5 = v5 + 1;
      }
      *(char *)(v7 + 0x28e7) = ((char *)"`defbabacc``gggglen = %d")[v5];
    }
  }
  v4 = a1 + 1;
  v5 = IsValidA(v4,a2);
  if (v5 == 1) {
    if (((unsigned char)((unsigned char *)&g_1048_2928)[v7] < 0x60) ||
       (0x67 < (unsigned char)((unsigned char *)&g_1048_2928)[v7])) {
      v1 = 0;
    }
    else {
      v1 = 1;
    }
    if (v1) {
      v5 = GetMap(1,a1,a2);
      if ((v5 < 0x60) || (0x67 < v5)) {
        v2 = 0;
      }
      else {
        v2 = 1;
      }
      v6 = (unsigned)v2 * 2;
      v5 = GetMap(1,v4,a2 + 1);
      if ((v5 < 0x60) || (0x67 < v5)) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
      if (v1) {
        v6 = v6 + 1;
      }
      v6 = v6 * 2;
      v5 = GetMap(1,a1 + 2,a2);
      if ((v5 < 0x60) || (0x67 < v5)) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
      if (v1) {
        v6 = v6 + 1;
      }
      v6 = v6 * 2;
      v5 = GetMap(1,v4,v3);
      if ((v5 < 0x60) || (0x67 < v5)) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
      if (v1) {
        v6 = v6 + 1;
      }
      ((unsigned char *)&g_1048_2928)[v7] = ((char *)"`defbabacc``gggglen = %d")[v6];
    }
  }
  v5 = a2 + 1;
  v6 = IsValidA(a1,v5);
  if (v6 == 1) {
    if (((unsigned char)((unsigned char *)&g_1048_28e9)[v7] < 0x60) ||
       (0x67 < (unsigned char)((unsigned char *)&g_1048_28e9)[v7])) {
      v1 = 0;
    }
    else {
      v1 = 1;
    }
    if (v1) {
      v6 = GetMap(1,a1 + -1,v5);
      if ((v6 < 0x60) || (0x67 < v6)) {
        v2 = 0;
      }
      else {
        v2 = 1;
      }
      v8 = (unsigned)v2 * 2;
      v6 = GetMap(1,a1,a2 + 2);
      if ((v6 < 0x60) || (0x67 < v6)) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
      if (v1) {
        v8 = v8 + 1;
      }
      v8 = v8 * 2;
      v4 = GetMap(1,v4,v5);
      if ((v4 < 0x60) || (0x67 < v4)) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
      if (v1) {
        v8 = v8 + 1;
      }
      v8 = v8 * 2;
      v4 = GetMap(1,a1,a2);
      if ((v4 < 0x60) || (0x67 < v4)) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
      if (v1) {
        v8 = v8 + 1;
      }
      ((unsigned char *)&g_1048_28e9)[v7] = ((char *)"`defbabacc``gggglen = %d")[v8];
    }
  }
  v4 = a1 + -1;
  v6 = IsValidA(v4,a2);
  if (v6 == 1) {
    if ((*(unsigned char *)(v7 + 0x28a8) < 0x60) || (0x67 < *(unsigned char *)(v7 + 0x28a8))) {
      v1 = 0;
    }
    else {
      v1 = 1;
    }
    if (v1) {
      v6 = GetMap(1,a1 + -2,a2);
      if ((v6 < 0x60) || (0x67 < v6)) {
        v2 = 0;
      }
      else {
        v2 = 1;
      }
      v6 = (unsigned)v2 * 2;
      v5 = GetMap(1,v4,v5);
      if ((v5 < 0x60) || (0x67 < v5)) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
      if (v1) {
        v6 = v6 + 1;
      }
      v6 = v6 * 2;
      v5 = GetMap(1,a1,a2);
      if ((v5 < 0x60) || (0x67 < v5)) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
      if (v1) {
        v6 = v6 + 1;
      }
      v6 = v6 * 2;
      v3 = GetMap(1,v4,v3);
      if ((v3 < 0x60) || (0x67 < v3)) {
        v1 = 0;
      }
      else {
        v1 = 1;
      }
      if (v1) {
        v6 = v6 + 1;
      }
      *(char *)(v7 + 0x28a8) = ((char *)"`defbabacc``gggglen = %d")[v6];
    }
  }
  return;
}

