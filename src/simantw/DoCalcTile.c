// 4:4a6b OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoCalcTile" is 426 bytes, declared 501
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=233 size=75 slots=6 regs_local=17 regs_eval=3 bytes=337 (patch 0005)
extern int ELayerMode;
extern unsigned char LifeA[][64];
extern unsigned char LifeB[][64];
extern unsigned char LifeR[][64];
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern int MapPlane;
extern unsigned char MapR[][64];
extern int MeBase;
extern int MeDir;
extern int MeEgg;
extern int MeType;
extern int PherMapAPtr;
extern int PherMapBNPtr;
extern int PherMapBTPtr;
extern int PherMapRNPtr;
extern int PherMapRTPtr;
extern int grndTile[];
extern int lifeTile;

int __far DoCalcTile(unsigned a1,unsigned a2)

{
    unsigned copy_a1 = a1;
  unsigned char v1;
  int in_AX;
  int v2;
  unsigned v3;
  int v4;
  
  lifeTile = 0;
  if ((MapPlane != 0) && (MapPlane != 1)) {
    if (MapPlane == 2) {
      v2 = (copy_a1 & 0x3f) * 0x40 + a2;
      ((char *)grndTile)[0] = ((unsigned char *)MapB)[v2] + -0x70;
      v3 = (unsigned)(unsigned char)((unsigned char *)LifeB)[v2];
      if (v3 == 0) {
        lifeTile = 0;
        return in_AX;
      }
      if (v3 != 0xff) {
        if (v3 != 0xfe) {
          lifeTile = v3 + 0x200;
          return in_AX;
        }
        lifeTile = MeType + 0x308 + MeBase + MeDir;
        return in_AX;
      }
      v2 = MeBase + 0x300 + MeType;
      if (7 < MeType) {
        lifeTile = v2 + MeDir;
        return in_AX;
      }
      lifeTile = v2 + MeEgg;
      return in_AX;
    }
    if (MapPlane != 3) {
      lifeTile = 0;
      ((char *)grndTile)[0] = 0;
      return in_AX;
    }
    v2 = (copy_a1 & 0x3f) * 0x40 + a2;
    ((char *)grndTile)[0] = ((unsigned char *)MapR)[v2] + -0x70;
    v3 = (unsigned)(unsigned char)((unsigned char *)LifeR)[v2];
    if (v3 == 0) {
      lifeTile = 0;
      return in_AX;
    }
    if (v3 != 0xff) {
      if (v3 == 0xfe) {
        lifeTile = MeType + 0x308 + MeBase + MeDir;
        return in_AX;
      }
      lifeTile = v3 + 0x200;
      return in_AX;
    }
    v2 = MeBase + 0x300 + MeType;
    if (7 < MeType) {
      lifeTile = v2 + MeDir;
      return in_AX;
    }
    lifeTile = v2 + MeEgg;
    return in_AX;
  }
  copy_a1 = copy_a1 & 0x7f;
  if (ELayerMode == 0) {
    v4 = (int)((unsigned long)PherMapAPtr >> 0x10);
    v2 = (int)PherMapAPtr;
LAB_1018_4ad0:
    v1 = *(unsigned char *)(v2 + (copy_a1 >> 1) * 0x20 + (a2 >> 1));
    if (0x10 < v1) {
      ((char *)grndTile)[0] = (v1 >> 4) - 0x10;
      goto LAB_1018_4b0a;
    }
  }
  else {
    if (ELayerMode == 1) {
      v4 = (int)((unsigned long)PherMapBNPtr >> 0x10);
      v2 = (int)PherMapBNPtr;
      goto LAB_1018_4ad0;
    }
    if (ELayerMode == 2) {
      v4 = (int)((unsigned long)PherMapBTPtr >> 0x10);
      v2 = (int)PherMapBTPtr;
      goto LAB_1018_4ad0;
    }
    if (ELayerMode == 3) {
      v4 = (int)((unsigned long)PherMapRNPtr >> 0x10);
      v2 = (int)PherMapRNPtr;
      goto LAB_1018_4ad0;
    }
    if (ELayerMode == 4) {
      v4 = (int)((unsigned long)PherMapRTPtr >> 0x10);
      v2 = (int)PherMapRTPtr;
      goto LAB_1018_4ad0;
    }
  }
  ((char *)grndTile)[0] = ((unsigned char *)MapA)[copy_a1 * 0x40 + a2];
LAB_1018_4b0a:
  v3 = (unsigned)(unsigned char)((unsigned char *)LifeA)[copy_a1 * 0x40 + a2];
  if (v3 != 0) {
    if (v3 == 0xff) {
      v2 = MeBase + 0x380 + MeType;
      if (MeType < 8) {
        lifeTile = v2 + MeEgg;
      }
      else {
        lifeTile = v2 + MeDir;
      }
    }
    else if (v3 == 0xfe) {
      lifeTile = MeType + 0x388 + MeBase + MeDir;
    }
    else {
      lifeTile = v3 + 0x100;
    }
  }
  return in_AX;
}

