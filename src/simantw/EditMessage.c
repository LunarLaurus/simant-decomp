// 1:92c0 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_EditMessage" is 484 bytes, declared 351
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=149 size=133 slots=31 regs_local=10 regs_eval=4 bytes=292 (patch 0005)
extern char __far * __far editMessage;
extern int editMessageRemoveTime;
extern char __far * __far mapMessage;
extern long __far mapMessageRemoveTime;
static int g_1048_c0c8;
static int g_1048_1448;
static int g_1048_144c;
static int g_1048_c0c6;
static int g_1048_c0ca;
static int g_1048_19a4;
static int g_1048_c0cc;
static int g_1048_19a0;
extern void __far DrawAnimYardMessage(void);
extern void __far DrawRibbonMessage(void);
extern long __far TickCount(void);
extern int __far _aFldiv();
extern int __far win_IsWinOpen(int win);

void __far EditMessage(int a1,int a2,unsigned a3,int a4,int a5)

{
  int v1;
  int v2;
  int v3;
  int v4;
  long v5;
  
  v1 = g_1048_c0c8;
  if (((a5 != 0) ||
      ((*(int *)0x85fa != 0 && (*(int *)&g_1048_1448 == 0 && editMessage == 0)))) ||
     ((a2 == 0 && a1 == 0 &&
      ((editMessageRemoveTime == -1 && (*(int *)&g_1048_144c == 0x7fff)))))) {
    if (a4 < 0) {
      *(int *)&editMessageRemoveTime = 0xffff;
      *(int *)&g_1048_144c = 0x7fff;
    }
    else {
      v5 = _aFldiv(a3 * 3,
                      (a4 << 1 | (unsigned)((int)a3 < 0)) + a4 +
                      (unsigned)CARRY2(a3 * 2,a3),2,0);
      v4 = (int)((unsigned long)v5 >> 0x10);
      v2 = TickCount();
      v1 = g_1048_c0c8;
      v5 = v5 + ((long)(v4) << 16 | (unsigned)(v2));
      *(int *)&editMessageRemoveTime = (int)v5;
      *(int *)&g_1048_144c = (int)((unsigned long)v5 >> 0x10);
    }
    v1 = g_1048_c0c6;
    if ((editMessage != a1) || (*(int *)&g_1048_1448 != a2)) {
      editMessage = a1;
      *(int *)&g_1048_1448 = a2;
    }
    v1 = g_1048_c0ca;
    if (a4 < 0) {
      *(int *)&mapMessageRemoveTime = 0xffff;
      *(int *)&g_1048_19a4 = 0x7fff;
    }
    else {
      v5 = _aFldiv(a3 * 3,
                      (a4 << 1 | (unsigned)((int)a3 < 0)) + a4 +
                      (unsigned)CARRY2(a3 * 2,a3),2,0);
      v4 = (int)((unsigned long)v5 >> 0x10);
      v2 = TickCount();
      v1 = g_1048_c0ca;
      v5 = v5 + ((long)(v4) << 16 | (unsigned)(v2));
      *(int *)&mapMessageRemoveTime = (int)v5;
      *(int *)&g_1048_19a4 = (int)((unsigned long)v5 >> 0x10);
    }
    v1 = g_1048_c0cc;
    if ((mapMessage != a1) || (*(int *)&g_1048_19a0 != a2)) {
      mapMessage = a1;
      *(int *)&g_1048_19a0 = a2;
    }
    v3 = win_IsWinOpen((char *)"ver window handle is NULL.\n\r");
    if (v3 != 0) {
      DrawRibbonMessage();
    }
    v3 = win_IsWinOpen(0x1900);
    if (v3 != 0) {
      DrawAnimYardMessage();
    }
  }
  return;
}

