// 7:d792 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_ClearObjToEOL" is 282 bytes, declared 290
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=98 size=8 slots=27 regs_local=12 regs_eval=2 bytes=216 (patch 0005)
extern int displayType;
extern int __far lastStrPos;
extern int ribbonBarHeight;
extern unsigned char win_handles[];
extern void __far GBoxFill();
extern void __far Punt();
extern void __far win_LockWin();
extern void __far win_UnlockWin();

void __far win_ClearObjToEOL(unsigned a1)

{
  int v1;
  int *v2;
  long v3;
  unsigned char v4;
  unsigned v5;
  int v6;
  int v7;
  int v8;
  int l10;
  int le;
  
  win_LockWin(a1);
  win_LockWin(a1);
  v5 = a1 & 0xff;
  v3 = *(long *)((unsigned char *)win_handles + ((int)a1 >> 8) * 4);
  v8 = (int)((unsigned long)v3 >> 0x10);
  v7 = (int)v3;
  v2 = (int *)*(int *)(v5 * 4 + v7 + 0x2c);
  v8 = *(int *)(v5 * 4 + v7 + 0x2e);
  v7 = *v2;
  v1 = v2[1];
  l10 = v2[2];
  le = v2[3];
  if (ribbonBarHeight != 0) {
    l10 = l10 + 1;
    le = le + 1;
  }
  win_UnlockWin(a1);
  v3 = *(long *)((unsigned char *)win_handles + ((int)a1 >> 8) * 4);
  v8 = (int)((unsigned long)v3 >> 0x10);
  v6 = (int)v3;
  if (*(int *)(v6 + 0xc) <= (int)v5) {
    Punt((char *)"Attempt to get obj address outsize window",
         (char *)".\n");
  }
  v3 = *(long *)(v5 * 4 + v6 + 0x2c);
  v6 = (int)*(char *)((int)v3 + 0x26);
  if ((displayType & 1) == 0) {
    v4 = *(unsigned char *)(v6 * 6 + 0x78ee);
  }
  else {
    v4 = *(unsigned char *)(v6 * 6 + 0x78ef);
  }
  v6 = *(int *)0x7694;
  if (*(int *)0x7694 < v1) {
    v6 = v1;
  }
  if (v6 < le) {
    v1 = lastStrPos;
    if ((v7 <= v1) && (v1 < l10)) {
      GBoxFill(v1,v6,l10,le,CONCAT11(v4,v4));
    }
  }
  win_UnlockWin(a1);
  return;
}

