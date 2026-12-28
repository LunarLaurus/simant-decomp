// 1:b9c8 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_UpdateModeWindow" is 588 bytes, declared 547
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=143 size=41 slots=22 regs_local=16 regs_eval=6 bytes=397 (patch 0005)
#include "winapi.h"
struct rect { int left, top, right, bottom; };
extern int __far knobSize;
extern int __far modeAnimHandle;
extern int __far modeAnimObj;
extern int modeBitmap;
extern int __far modeKnobPnt;
extern int __far modeLevels;
extern int __far modeVerts;
extern int __far triHeight;
extern int __far triWidth;
extern int __far triWidthL;
static int g_1048_bcca;
extern int __far _aFldiv();
extern int __far _aFlmul();
extern int __far _aFuldiv();
extern int __far hanim_AddAnimObject(int handle, int x, int y, int z, int flags);
extern HANDLE __far hanim_MakeAnimSet(void);
extern void __far hanim_RenderAnimSet();
extern void __far hanim_SetObjectPos(int x, int y, int z, int handle, int object, int flags);
extern void __far * __far mem_Lock(HANDLE mem);
extern void __far mem_Unlock(HANDLE mem);
extern void __far myBeginSound(int sound, int a, int volume);
extern void __far win_GetObjRect(int obj, struct rect __far *r);
extern void __far win_InvalidateObject(int obj);

void __far UpdateModeWindow(void)

{
  long lRet1;
  int *v1;
  int v2;
  int v3;
  long v4;
  int v5;
  int v6;
  int __far *l1c;
  int __far *l14;
  int l10;
  int le;
  int l6;
  long l4;
  
  lRet1 = mem_Lock(modeBitmap);
  v1 = (int *)(int)lRet1;
  l6 = (int)(lRet1 >> 16);
  win_GetObjRect((char *)"(%#x)\n",&l10);
  v6 = 0;
  v5 = 0xffff;
  v3 = modeLevels;
  v4 = _aFlmul(triHeight + -2,0,-1 - v3,0);
  v2 = _aFuldiv(v4,v5,v6);
  l14 = (int __far *)0x7c1c;
  *(int *)0x7c1c = v2 + *(int *)0x80fa;
  v6 = 0;
  v5 = 0xffff;
  v4 = _aFlmul(*(int __far *)&triWidthL,0,v3,0);
  l4 = _aFuldiv(v4,v5,v6);
  v2 = triWidth + l4 * -2;
  if ((v3 == -1) || (v2 < 3)) {
    v2 = modeVerts;
  }
  else {
    v3 = -1 - modeLevels;
    v5 = 0;
    v2 = v2 + -3;
    v4 = _aFlmul(v2,v2 >> 0xf,*(int *)0x9c78,0);
    v2 = _aFldiv(v4,v3,v5);
    v2 = v2 + *(int *)0x80fc + l4;
  }
  modeKnobPnt = v2 + 2;
  l1c = (int __far *)&modeAnimHandle;
  if (modeAnimHandle == 0) {
    v5 = hanim_MakeAnimSet();
    *l1c = v5;
    v5 = hanim_AddAnimObject(*l1c,-(knobSize / 2 - modeKnobPnt),
                                -(*(int *)0x9bd0 / 2 - *l14),0x578,0);
    *(int __far *)&modeAnimObj = v5;
  }
  else {
    hanim_SetObjectPos(-(knobSize / 2 - modeKnobPnt),-(*(int *)0x9bd0 / 2 - *l14),
                       0x8000,*l1c,*(int __far *)&modeAnimObj,0x8000);
  }
  hanim_RenderAnimSet(*l1c,(char *)"s)(%#x)\n",l10,le,
                      v1 + 2,l6,*v1,v1[1]);
  mem_Unlock(modeBitmap);
  win_InvalidateObject((char *)"myBeginSound: Unable to prepare wave header.\n");
  win_InvalidateObject((char *)"yBeginSound: Unable to prepare wave header.\n");
  win_InvalidateObject((char *)"BeginSound: Unable to prepare wave header.\n");
  win_InvalidateObject((char *)"eginSound: Unable to prepare wave header.\n");
  UPDATEWINDOW(0x1030,g_1048_bcca);
  return;
}

