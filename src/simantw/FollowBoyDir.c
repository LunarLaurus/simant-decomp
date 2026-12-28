// 7:316e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_FollowBoyDir" is 334 bytes, declared 311
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=102 size=23 slots=17 regs_local=2 regs_eval=0 bytes=225 (patch 0005)
extern int __far BoyIsMowing;
extern int __far BoyPx;
extern int __far BoyPy;
extern long __far DogBarkDelay;
extern int __far DogPx;
extern int __far DogPy;
extern int __far MapMode;
extern int __far YardCycle;
extern int YardMode;
static int g_1048_c560;
extern long __far MacTickCount(void);
extern int __far SRand1(int a1);
extern void __far myBeginSound(int sound, int a, int volume);

unsigned char __far FollowBoyDir(void)

{
  long lRet1;
  int v1;
  int v2;
  int v3;
  unsigned v4;
  unsigned v5;
  int v6;
  int v7;
  int v8;
  
  v7 = DogPy - BoyPy;
  v2 = DogPx - BoyPx;
  v3 = v2;
  if (v2 < 0) {
    v3 = -v2;
  }
  v8 = v7;
  if (v7 < 0) {
    v8 = -v7;
  }
  if ((((v3 < 1) && (v8 < 1)) && (BoyIsMowing != 0)) &&
     ((MapMode == 0 && (YardMode < 2)))) {
    lRet1 = MacTickCount();
    v4 = (int)lRet1;
    if ((*(int *)0x9de8 <= (int)(lRet1 >> 16)) && ((*(int *)0x9de8 < (int)(lRet1 >> 16) || (*(unsigned __far *)&DogBarkDelay < v4)))) {
      myBeginSound(0x15,0,0x7f);
      v4 = SRand1(0x1e);
      v6 = (int)v4 >> 0xf;
      v5 = MacTickCount();
      v1 = g_1048_c560;
      DogBarkDelay = v5 + v4 + 0x3c;
      *(int *)0x9de8 =
           v6 + ((int)v4 >> 0xf) + (unsigned)((unsigned)(v5) + (unsigned)(v4) < (unsigned)(v5)) + (unsigned)(0xffc3 < v5 + v4);
    }
  }
  if ((1 < v3) || (1 < v8)) {
    if (v7 < 0) {
      return 2;
    }
    if (1 < v7) {
      return 0;
    }
    if (v2 < 0) {
      return 1;
    }
    if (1 < v2) {
      return 3;
    }
  }
  return *(unsigned char __far *)&YardCycle & 3;
}

