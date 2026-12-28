// 3:a23e OPEN flags=/AM /G2 /Oxaz /Gs
// OPEN: DIFFERENT size differs: the object's function "_SaveGame" is 770 bytes, declared 626
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=325 size=144 slots=62 regs_local=16 regs_eval=15 bytes=537 (patch 0005)
extern int errno;
extern int __far gGameNeedsSaving;
extern char __far *sys_errlist[];
static int __far g_1038_9520;
static int __far g_1038_9572;
extern void __far Error();
extern int __far FileSelect();
extern void __far PopMsg(char __far *text);
extern int __far _aFlmul();
extern void __far _dos_getdiskfree();
extern int __far access();
extern void __far remove();
extern void __far sprintf();

int __far SaveGame(int a1)

{
  char *v1;
  char *v2;
  int *v3;
  int v4;
  int v5;
  unsigned v6;
  unsigned v7;
  char *v8;
  int v9;
  char *v10;
  char *v11;
  long v12;
  char *lde;
  unsigned char lda [100];
  char l76 [100];
  unsigned char l12 [2];
  unsigned l10;
  unsigned le;
  int lc;
  int la;
  char *l6;
  int l4;
  
  la = 0;
  l76[0] = '\0';
  lde = (char *)0x9520;
  if (((char)g_1038_9520 != '\0') && (a1 != 0)) {
    v11 = l76;
    v6 = 0xffff;
    v8 = lde;
    do {
      if (v6 == 0) break;
      v6 = v6 - 1;
      v1 = v8;
      v8 = v8 + 1;
    } while (*v1 != '\0');
    v6 = ~v6;
    v8 = v8 + -v6;
    for (v7 = v6 >> 1; v7 != 0; v7 = v7 - 1) {
      v2 = v11;
      v11 = v11 + 2;
      v1 = v8;
      v8 = v8 + 2;
      *(int *)v2 = *(int *)v1;
    }
    for (v6 = (unsigned)((v6 & 1) != 0); v6 != 0; v6 = v6 - 1) {
      v2 = v11;
      v11 = v11 + 1;
      v1 = v8;
      v8 = v8 + 1;
      *v2 = *v1;
    }
  }
  if ((l76[0] != '\0') || (v4 = FileSelect(l76), v4 != 0)) {
    l4 = (int)l76[0];
    if ((*(unsigned char *)(l4 + -0x52cd) & 2) != 0) {
      l4 = l4 + -0x20;
    }
    _dos_getdiskfree(l4 + -0x40,l12);
    v9 = 0;
    l6 = (char *)"le to skip track.\n";
    v3 = (int *)0x9570;
    v11 = (char *)".\n";
    v4 = g_1038_9572;
    while (v4 != 0) {
      v9 = v9 + v3[1] * *v3;
      v4 = v3[5];
      v3 = v3 + 4;
      v11 = 0;
    }
    v12 = _aFlmul((unsigned long)l10 * (unsigned long)le,lc,0);
    if ((v12 < 0) || ((v12 < 0x10000 && ((unsigned)v12 <= (unsigned)(v9 * 0x7d) / 100)))) {
      MESSAGEBOX((char *)"",0x10,
                 (char *)"SimAnt Message",v11,
                 (char *)"Not enough disk space to save game.",v11);
    }
    else {
      v8 = l76;
      v6 = 0xffff;
      do {
        if (v6 == 0) break;
        v6 = v6 - 1;
        v1 = v8;
        v8 = v8 + 1;
      } while (*v1 != '\0');
      v6 = ~v6;
      v8 = v8 + -v6;
      v10 = lde;
      for (v7 = v6 >> 1; v7 != 0; v7 = v7 - 1) {
        v2 = v10;
        v10 = v10 + 2;
        v1 = v8;
        v8 = v8 + 2;
        *(int *)v2 = *(int *)v1;
      }
      for (v6 = (unsigned)((v6 & 1) != 0); v6 != 0; v6 = v6 - 1) {
        v2 = v10;
        v10 = v10 + 1;
        v1 = v8;
        v8 = v8 + 1;
        *v2 = *v1;
      }
      v4 = access(l76);
      if (v4 == 0) {
        v4 = _LOPEN((char *)"",1,l76);
      }
      else {
        v4 = _LCREAT((char *)"",0,l76);
      }
      if (v4 < 1) {
        v4 = errno * 4;
        Error(*(int *)((unsigned char *)sys_errlist + v4),*(int *)(v4 + -0x5092));
        ((char *)&g_1038_9520)[0] = '\0';
      }
      else {
        l6 = (char *)"le to skip track.\n";
        v3 = (int *)0x9570;
        l4 = v4;
        v9 = g_1038_9572;
        while (v9 != 0) {
          v9 = v4;
          v5 = _LWRITE((char *)")(%#x)\n",
                          v3[1] * *v3,v3[2],v3[3]);
          if (v5 == -1) {
            ((char *)&g_1038_9520)[0] = 0;
            v5 = errno * 4;
            Error(*(int *)((unsigned char *)sys_errlist + v5),
                  *(int *)(v5 + -0x5092),v9);
            _LCLOSE((char *)"Tempo: %lu %#lx\n",v4);
            remove(l76);
            return 0;
          }
          v9 = v3[5];
          v3 = v3 + 4;
        }
        *(int __far *)&gGameNeedsSaving = 0;
        sprintf(lda);
        PopMsg(lda);
        v11 = l76;
        v6 = 0xffff;
        do {
          if (v6 == 0) break;
          v6 = v6 - 1;
          v1 = v11;
          v11 = v11 + 1;
        } while (*v1 != '\0');
        v6 = ~v6;
        v11 = v11 + -v6;
        for (v7 = v6 >> 1; v7 != 0; v7 = v7 - 1) {
          v2 = lde;
          lde = lde + 2;
          v1 = v11;
          v11 = v11 + 2;
          *(int *)v2 = *(int *)v1;
        }
        for (v6 = (unsigned)((v6 & 1) != 0); v6 != 0; v6 = v6 - 1) {
          v2 = lde;
          lde = lde + 1;
          v1 = v11;
          v11 = v11 + 1;
          *v2 = *v1;
        }
        la = 1;
        _LCLOSE((char *)"Tempo: %lu %#lx\n",l4);
      }
    }
  }
  return la;
}

