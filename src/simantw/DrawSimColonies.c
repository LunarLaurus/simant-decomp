// 3:bea4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawSimColonies" is 284 bytes, declared 247
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=63 size=37 slots=23 regs_local=14 regs_eval=1 bytes=208 (patch 0005)
extern int __far mapTileRect;
extern unsigned char patchRgn2[];
extern int __far ConvColor();
extern void __far TrapFill();
extern void __far myServiceSong();

void __far DrawSimColonies(int a1)

{
  char v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int l26 [9];
  int l14;
  int l12;
  int l10;
  unsigned le;
  int lc;
  int la;
  int l8;
  int l6;
  int l4;
  
  if (a1 == 2) {
    l14 = 0;
    l12 = 0;
    do {
      la = 0;
      v6 = 0;
      lc = l14;
      do {
        v1 = *(char *)(l12 + v6 + 0x164);
        if (*(char *)(l12 + v6 + 0xa4) == '\0') {
          le = (-(unsigned)(v1 == '\0') & 1) + 2;
        }
        else {
          le = (unsigned)(v1 != '\0');
        }
        v2 = mapTileRect + lc;
        v3 = *(int *)0x8112 + la;
        l4 = 0;
        v5 = 0;
        l10 = v6;
        l8 = v2;
        l6 = v3;
        do {
          *(int *)((int)l26 + v5) = *(int *)((unsigned char *)patchRgn2 + v5) + v2;
          *(int *)((int)l26 + v5 + 2) = *(int *)(v5 + 0x18a6) + v3;
          v6 = l10;
          v5 = v5 + 4;
        } while (v5 < 0x10);
        v5 = le * 2;
        v4 = ConvColor(*(int *)(v5 + 0x198a));
        ConvColor(*(int *)(v5 + 0x1982),v4);
        TrapFill(l26);
        v5 = l14;
        lc = lc + -10;
        v6 = v6 + 1;
        la = la + 10;
      } while (la < 0xa0);
      myServiceSong();
      l12 = l12 + 0x10;
      l14 = v5 + 0x1c;
    } while (l14 < 0x150);
  }
  return;
}

