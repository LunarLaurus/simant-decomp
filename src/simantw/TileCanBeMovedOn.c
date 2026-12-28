// 5:9342 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_TileCanBeMovedOn" is 354 bytes, declared 349
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=127 size=5 slots=13 regs_local=13 regs_eval=6 bytes=315 (patch 0005)
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern int __far TERRAINset;
static int g_1048_48e9;
static int g_1048_58e9;

int __far
TileCanBeMovedOn(int a1,int a2,int a3,int a4,int a5,int a6,int a7
                )

{
  unsigned char v1;
  int v2;
  int v3;
  int l4;
  
  if (a1 < 2) {
    if ((((-1 < a2) && (a2 < 0x80)) && (-1 < a3)) && (a3 < 0x40)) {
      if (TERRAINset == 0) {
        if (0x53 < (unsigned char)((unsigned char *)MapA)[a2 * 0x40 + a3]) {
          return 0;
        }
      }
      else if (0x90 < (unsigned char)((unsigned char *)MapA)[a2 * 0x40 + a3]) {
        return 0;
      }
      return 1;
    }
  }
  else if ((((-1 < a2) && (a2 < 0x40)) && (-1 < a3)) && (a3 < 0x40)) {
    if (a1 == 2) {
      v3 = a2 * 0x40 + a3;
      v1 = ((unsigned char *)MapB)[v3];
    }
    else {
      v3 = a2 * 0x40 + a3;
      v1 = ((unsigned char *)MapR)[v3];
    }
    if ((v1 < 0x19) || ((0x2f < v1 && (v1 < 0x32)))) {
      v2 = 1;
      l4 = 0;
    }
    else if ((a7 == 0) ||
            (((v1 < 0x20 || (0x2e < v1)) && ((v1 < 0x1c || (0x1f < v1)))))) {
      v2 = 0;
    }
    else {
      v2 = 1;
      l4 = 1;
    }
    if (v2 == 0) {
      return 0;
    }
    if (1 < a3) {
      return v2;
    }
    if (a4 != a1) {
      return v2;
    }
    if (a7 == 0) {
      if (a3 != 0) {
        if (a2 == a5) {
          return v2;
        }
        if (a6 == 0) {
          return 0;
        }
        return v2;
      }
    }
    else {
      if (l4 != 0) {
        if (a5 != a2) {
          return 0;
        }
        if (a3 == 0) {
          if (a1 == 2) {
            v1 = ((unsigned char *)&g_1048_48e9)[v3];
          }
          else {
            v1 = ((unsigned char *)&g_1048_58e9)[v3];
          }
          if (0x1f < v1) {
            if (v1 < 0x2f) {
              return 0;
            }
            return v2;
          }
          return v2;
        }
        return v2;
      }
      if (a3 != 0) {
        return v2;
      }
    }
    if ((a2 == a5) && (a3 == a6)) {
      return v2;
    }
  }
  return 0;
}

