// 7:4340 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_AddAntLion" is 184 bytes, declared 186
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=13 size=2 slots=4 regs_local=0 regs_eval=6 bytes=118 (patch 0005)
extern int __far LionIndex;
extern int __far LionListM;
extern int __far LionListS;
extern int __far LionListT;
extern int __far LionListX;
extern int __far LionListY;
extern int __far IsClearTile();
extern void __far SetMap();

void __far AddAntLion(int a1,int a2)

{
  char v1;
  char v2;
  int v3;
  char *v4;
  
  SetMap(1,a1,a2,0x38);
  v4 = (char *)0x0;
  do {
    v1 = v4[8];
    v2 = *v4;
    v3 = IsClearTile(1,v2 + a1,v1 + a2);
    if (v3 == 1) {
      SetMap(1,v2 + a1,v1 + a2,(unsigned char)v4[0x25e8] + 0x30);
    }
    v3 = LionIndex;
    v4 = v4 + 1;
  } while ((int)v4 < 8);
  *(unsigned char __far *)((char __far *)&LionListX + LionIndex) = (unsigned char)a1;
  *(unsigned char __far *)((char __far *)&LionListY + v3) = (char)a2;
  *(unsigned char __far *)((char __far *)&LionListM + v3) = 0;
  *(unsigned char __far *)((char __far *)&LionListS + v3) = 0;
  *(unsigned char __far *)((char __far *)&LionListT + v3) = 0;
  if (v3 < 9) {
    LionIndex = LionIndex + 1;
  }
  return;
}

