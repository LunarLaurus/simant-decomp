// 7:3386 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_FootFall" is 330 bytes, declared 339
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=68 size=9 slots=18 regs_local=11 regs_eval=2 bytes=239 (patch 0005)
extern unsigned char __far AlistT[];
extern int __far BoyDir;
extern unsigned char LifeA[][64];
extern int __far MeMode;
extern int __far SuserX;
extern int __far SuserY;
extern void __far DeadAntHere(int x, int y, int red);
extern int __far FindInAList(int x, int y);
extern int __far IsYellowAnt(int colony);
extern void __far KillSpider(void);
extern void __far YellowDeath(int cause);
extern void __far myBeginSound(int sound, int a, int volume);

void __far FootFall(int a1,int a2)

{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int la;
  
  myBeginSound(0x23,0,0x14);
  if ((*(unsigned char __far *)&BoyDir & 1) == 0) {
    v3 = a1 + 6;
    v5 = a2 + 0x10;
  }
  else {
    v3 = a1 + 0x10;
    v5 = a2 + 6;
  }
  if (a1 < v3) {
    la = a1 << 6;
    v1 = a2;
    v4 = a1;
    do {
      for (; v1 < v5; v1 = v1 + 1) {
        if ((((-1 < la) && (la < 0x1fc1)) && (-1 < v1)) &&
           ((v1 < 0x80 && (((unsigned char *)LifeA)[la + v1] != '\0')))) {
          v2 = IsYellowAnt(((unsigned char *)LifeA)[la + v1]);
          if (v2 == 0) {
            v2 = FindInAList(v4,v1);
            if (-1 < v2) {
              DeadAntHere(v4,v1,*(unsigned char __far *)((char __far *)&AlistT + v2) & 0x80);
              *(unsigned char __far *)((char __far *)&AlistT + v2) = 0;
            }
          }
          else {
            YellowDeath(5);
          }
        }
      }
      la = la + 0x40;
      v4 = v4 + 1;
      v1 = a2;
    } while (v4 < v3);
  }
  if (((a1 <= SuserX) && (SuserX < v3)) && ((a2 <= SuserY && (SuserY < v5)))) {
    KillSpider();
    if (MeMode == 1) {
      YellowDeath(5);
    }
    return;
  }
  return;
}

