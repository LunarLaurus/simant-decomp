// 5:53f6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SFoundAnt" is 258 bytes, declared 319
// OPEN: first draft by reddington-x86gate adopt16, edited by hand so that it compiles. Names and types are guesses, and the meaning is not checked.
// DISTANCE order=79 size=61 slots=16 regs_local=10 regs_eval=0 bytes=206 (patch 0005)
extern unsigned char LifeA[][64];
extern int __far ListIndexA;
extern int MeLocX;
extern int MeLocY;
extern int __far MeMode;
extern int MePlane;
extern int __far MeSMode;
extern int SpidDir;
extern int SpidX;
extern int SpidY;
static int g_1048_23a2;
extern int __far FindAntIndex(int list, int x, int y, int type);
extern unsigned long __far GetDis(int x1, int y1, int x2, int y2);
extern int __far IsValidA(int x, int y);
extern int __far IsYellowAnt(int colony);

int __far SFoundAnt(void)

{
  long lRet1;
  char v1;
  int v2;
  unsigned v3;
  int in_DX;
  int v4;
  unsigned int v5;
  int v6;
  unsigned int v7;
  int l6;
  
  v6 = SpidY >> 4;
  v4 = SpidX >> 4;
  if (MeSMode == 7) {
    v5 = ListIndexA;
    while (v7 = v5, v5 = v7 + -1, -1 < v5) {
      if (((*(char *)(v7 + 0x2f61) != '\0') &&
          (v3 = GetDis(v4,v6,*(unsigned char *)((int)(int *)&g_1048_23a2 + v7 + 1)
                          ,*(unsigned char *)(v7 + 0x278d)), in_DX == 0)) && (v3 < 0x321)) {
        return v5;
      }
    }
    if (((MeMode == 0) && (MePlane == 1)) &&
       ((v3 = GetDis(v4,v6,MeLocX,*(long *)&MeLocY), in_DX == 0 && (v3 < 0x321)))) {
      return -1;
    }
  }
  else {
    l6 = 0;
    v5 = v4;
    v7 = v6;
    do {
      v7 = v7 + ((int *)&SpidDir)[8];
      v5 = v5 + *(int *)&SpidDir;
      v2 = IsValidA(v5,v7);
      if (v2 == 0) {
        return -2;
      }
      lRet1 = GetDis(v4,v6,v5,v7);
      v3 = (int)lRet1;
      if ((int)(lRet1 >> 16) != 0) {
        return -2;
      }
      if (400 < v3) {
        return -2;
      }
      v1 = ((unsigned char *)LifeA)[v5 * 0x40 + v7];
      if (v1 != '\0') {
        v2 = IsYellowAnt(v1);
        if (v2 != 0) {
          return -1;
        }
        v2 = FindAntIndex(1,v5,v7,v1);
        if (-1 < v2) {
          return v2;
        }
      }
      l6 = l6 + 1;
    } while (l6 < 0x14);
  }
  return -2;
}

