// 1:b5b0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_ModeControlChanged" is 556 bytes, declared 500
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=169 size=56 slots=33 regs_local=15 regs_eval=16 bytes=375 (patch 0005)
extern int __far leftYSlope;
extern int __far modeAnimHandle;
extern int modeBitmap;
extern int __far modeKnobPnt;
extern int __far modeLevels;
extern int __far modeVerts;
extern int __far triHeight;
extern int __far triWidth;
extern int __far triWidthL;
extern int __far triWidthR;
static int g_1048_c124;
static int g_1048_c12e;
extern void __far DrawBitMapToBuffer();
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far _aFuldiv();
extern void __far gr_BitMapSize();
extern void __far hanim_RemoveAnimSet();
extern int __far mem_Lock();
extern void __far mem_Unlock();
extern void __far win_GetObjRect();

void __far win_ModeControlChanged(void)

{
  unsigned v1;
  unsigned v2;
  int v3;
  int v4;
  int *v5;
  long v6;
  long v7;
  int v8;
  int v9;
  int __far *l18;
  int __far *l12;
  int le;
  int lc;
  int la;
  int l8;
  int l6;
  int l4;
  
  win_GetObjRect((char *)"ginSound: Unable to prepare wave header.\n",&la);
  v1 = l6 - la;
  *(unsigned __far *)&triWidth = v1;
  v2 = v1 >> 1;
  *(unsigned __far *)&triWidthR = v2;
  l12 = (int __far *)&triWidthL;
  *(unsigned __far *)&triWidthL = v2;
  triHeight = l4 - l8;
  v6 = _aFldiv(v2 << 8,v1 >> 9,l4 - l8,0);
  v8 = g_1048_c124;
  *(int __far *)&leftYSlope = (int)v6;
  *(int *)0x9fc2 = (int)((unsigned long)v6 >> 0x10);
  v8 = g_1048_c12e;
  modeVerts = v2 + la;
  *(int *)0x80fa = l8;
  *(int *)0x8102 = l4;
  *(int *)0x80fe = l4;
  *(int *)0x80fc = la;
  *(int *)0x8100 = l6;
  v9 = 0;
  v8 = 0xffff;
  v4 = modeLevels;
  v6 = _aFlmul(triHeight + -2,0,-1 - v4,0);
  v3 = _aFuldiv(v6,v8,v9);
  *(int *)0x7c1c = v3 + *(int *)0x80fa;
  v9 = 0;
  v8 = 0xffff;
  v6 = _aFlmul(*l12,0,v4,0);
  v6 = _aFuldiv(v6,v8,v9);
  v8 = (int)((unsigned long)v6 >> 0x10);
  v3 = triWidth + (int)v6 * -2;
  if ((v4 == -1) || (v3 < 3)) {
    v3 = modeVerts;
  }
  else {
    v4 = -1 - modeLevels;
    v8 = 0;
    v3 = v3 + -3;
    v7 = _aFlmul(v3,v3 >> 0xf,*(int *)0x9c78,0);
    v7 = _aFldiv(v7,v4,v8);
    v8 = (int)((unsigned long)v7 >> 0x10);
    v3 = (int)v7 + *(int *)0x80fc + (int)v6;
  }
  modeKnobPnt = v3 + 2;
  l18 = (int __far *)&modeAnimHandle;
  if (modeAnimHandle != 0) {
    hanim_RemoveAnimSet(*(int __far *)&modeAnimHandle);
    *l18 = 0;
  }
  if (modeBitmap != 0) {
    gr_BitMapSize(&le);
    v5 = (int *)mem_Lock(modeBitmap);
    *v5 = le;
    v5[1] = lc;
    l4 = v8;
    DrawBitMapToBuffer(v5 + 2,v8,0,0,lc,le,
                       (char *)"ave(flags)(%#x)\n",&la);
    mem_Unlock(modeBitmap);
  }
  return;
}

