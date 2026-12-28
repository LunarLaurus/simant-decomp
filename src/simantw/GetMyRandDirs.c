// 6:8928 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GetMyRandDirs" is 492 bytes, declared 536
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=167 size=44 slots=66 regs_local=11 regs_eval=0 bytes=379 (patch 0005)
extern int __far MeCmd;
extern int __far MeGoalPlane;
extern int __far MeGoalX;
extern int __far MeGoalY;
extern int __far MeLastX;
extern int __far MeLastY;
extern int __far GetDir(int x1, int y1, int x2, int y2);
extern unsigned long __far GetDis(int x1, int y1, int x2, int y2);
extern int __far TileCanBeMovedOn(int plane, int x, int y, int ant, int tx, int ty, int how);

char * __far
GetMyRandDirs(int *a1,int *a2,int a3,int a4,int a5,
             int a6,int a7)

{
  char v1;
  int v2;
  char *v3;
  char *v4;
  char l16 [8];
  int le;
  char *lc;
  char *la;
  int l8;
  unsigned l6;
  char *l4;
  
  v4 = (char *)0xffff;
  le = GetDis(a4,a5,a6,a7);
  if (0 < le) {
    lc = (char *)0xfffe;
    l6 = (unsigned)(MeCmd == 2);
    v4 = (char *)0x0;
    do {
      l4 = (char *)(v4[8] + a5);
      l8 = *v4 + a4;
      if (((l8 == MeLastX) && ((char __far *)MeLastY == l4)) ||
         (v2 = TileCanBeMovedOn(a3,l8,l4,*(int __far *)&MeGoalPlane,
                                   *(int __far *)&MeGoalX,*(int __far *)&MeGoalY,l6), v2 == 0)
         ) {
        l16[(int)v4] = '\0';
      }
      else {
        lc = v4;
        l16[(int)v4] = '\x01';
      }
      v4 = v4 + 1;
    } while ((int)v4 < 8);
    v4 = lc;
    if (-1 < (int)lc) {
      lc = (char *)0xffff;
      v4 = (char *)*a2;
      if (*a1 == 0) {
        v2 = 0;
        v3 = v4;
        do {
          if (l16[(int)v3] != '\0') {
            la = v3;
            v2 = GetDir(a4,a5,a6,a7);
            *a2 = v2 + -1;
            *a1 = 1;
            return v3;
          }
          if (l16[(int)v4] != '\0') {
            l4 = v4;
            v2 = GetDir(a4,a5,a6,a7);
            *a2 = v2 + -1;
            *a1 = -1;
            return v4;
          }
          v3 = (char *)((unsigned char)((char)v3 + 1) & 7);
          v4 = (char *)((unsigned char)((char)v4 - 1) & 7);
          v2 = v2 + 1;
        } while (v2 < 8);
      }
      else {
        l4 = v4;
        la = v4;
        l8 = 0;
        do {
          if (*a1 < 1) {
            v1 = l16[(int)l4];
            v4 = l4;
          }
          else {
            v1 = l16[(int)la];
            v4 = la;
          }
          if (v1 != '\0') {
            v2 = GetDis(*v4 + a4,v4[8] + a5,a6,a7);
            if (le < v2) {
              return v4;
            }
            v2 = GetDir(a4,a5,a6,a7);
            *a2 = v2 + -1;
            *a1 = 0;
            return v4;
          }
          la = (char *)((unsigned char)((char)la + 1) & 7);
          l4 = (char *)((unsigned char)((char)l4 - 1) & 7);
          l8 = l8 + 1;
        } while (l8 < 8);
      }
      return (char *)0xffff;
    }
  }
  return v4;
}

