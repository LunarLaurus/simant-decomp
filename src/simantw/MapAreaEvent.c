// 3:e100 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_MapAreaEvent" is 516 bytes, declared 514
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=134 size=2 slots=31 regs_local=10 regs_eval=3 bytes=358 (patch 0005)
extern int MapPlane;
extern int __far MapPnt;
extern int __far OptionStates;
extern int __far editTileRect;
extern int __far mapTileRect;
extern int __far mapXsize;
extern int __far mapYsize;
extern int __far multiplier;
extern int tileHeight;
extern int tileWidth;
static int g_1048_bca8;
extern int __far CenterEdit();
extern void __far DrawMapCursor();
extern void __far EraseMapCursor();
extern void __far GetMousePos();
extern void __far MSClipEnd();
extern void __far MSClipStart();
extern void __far OpenEditWindow();
extern int __far PointInRect();
extern void __far UpdateEdit();
extern int __far myButton();
extern void __far processEdit();

void __far MapAreaEvent(int a1,int a2)

{
    int copy_a2 = a2;
  int v1;
  int v2;
  int v3;
  int v4;
  unsigned v5;
  int v6;
  int la;
  int l8;
  unsigned int l4;
  
  v4 = PointInRect(a1 + 8,copy_a2,0x8110,(char *)"ip track.\n");
  if (v4 != 0) {
    la = -0x8000;
    v5 = GETASYNCKEYSTATE((char *)"Tempo: %lu %#lx\n",0x10);
    if ((v5 & 0x8000) == 0) {
      do {
        if ((*(int *)(a1 + 8) != la) || (*(int *)(a1 + 10) != l8)) {
          la = *(int *)(a1 + 8);
          l8 = *(int *)(a1 + 10);
          v4 = (la - mapTileRect) / mapXsize;
          if (multiplier == 0x40) {
            v4 = v4 + -0x20;
          }
          v1 = *(int *)(a1 + 10);
          v2 = *(int *)0x8112;
          v3 = mapYsize;
          if ((-1 < v4) && (v4 < multiplier)) {
            MSClipStart(g_1048_bca8);
            EraseMapCursor();
            MSClipEnd();
            v4 = CenterEdit(v4,(v1 - v2) / v3);
            if ((v4 != 0) && (OptionStates != 0)) {
              UpdateEdit();
            }
            MSClipStart(g_1048_bca8);
            DrawMapCursor();
            MSClipEnd();
          }
        }
        if ((*(unsigned char *)(a1 + 7) & 0x60) != 0) {
          OpenEditWindow();
          return;
        }
        GetMousePos(a1 + 8,copy_a2);
        v6 = g_1048_bca8;
        SCREENTOCLIENT((char *)"Tempo: %lu %#lx\n",a1 + 8,copy_a2);
        v4 = myButton(v6);
      } while (v4 != 0);
      if (OptionStates == 0) {
        UpdateEdit();
      }
    }
    else {
      l4 = (*(int *)(a1 + 8) - mapTileRect) / mapXsize;
      v4 = *(int *)(a1 + 10);
      v1 = *(int *)0x8112;
      v2 = mapYsize;
      if (((MapPlane < 2) || (3 < MapPlane)) ||
         ((l4 = l4 + -0x20, -1 < l4 && (l4 < 0x40)))) {
        *(int *)(a1 + 8) = (l4 - MapPnt) * tileWidth + editTileRect;
        *(int *)(a1 + 10) =
             ((v4 - v1) / v2 - *(int *)0x7d30) * tileHeight + *(int *)0x9b0a;
        processEdit(a1,copy_a2);
        return;
      }
    }
  }
  return;
}

