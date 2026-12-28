// 7:6efe OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_goStepRight" is 186 bytes, declared 181
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=21 size=5 slots=0 regs_local=0 regs_eval=1 bytes=81 (patch 0005)
extern int __far AMapPnt;
extern int __far BMapPnt;
extern int __far EditColumns;
extern int MapPlane;
extern int __far MapPnt;
extern int __far RMapPnt;
extern int __far hScrollMax;
extern void __far DrawEdit();
extern void __far ScrollRight();
extern void __far UpdateEdit();

int __far goStepRight(int a1)

{
  int v1;
  int v2;
  
  v2 = 0;
  MapPnt = MapPnt + a1;
  if (hScrollMax < MapPnt) {
    MapPnt = hScrollMax;
  }
  else {
    if (a1 == 1) {
      ScrollRight();
    }
    v2 = 1;
  }
  v1 = MapPlane;
  if (v1 == 1) {
    AMapPnt = EditColumns / 2 + MapPnt;
  }
  else if (v1 == 2) {
    BMapPnt = EditColumns / 2 + MapPnt;
  }
  else if (v1 == 3) {
    RMapPnt = EditColumns / 2 + MapPnt;
  }
  UpdateEdit();
  DrawEdit();
  return v2;
}

