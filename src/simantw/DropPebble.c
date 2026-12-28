// 5:79bc OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DropPebble" is 686 bytes, declared 662
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=213 size=24 slots=27 regs_local=4 regs_eval=19 bytes=551 (patch 0005)
extern unsigned char __far HoleMapB[];
extern char __far HoleMapR[];
extern unsigned char MapA[][64];
extern unsigned char MapB[][64];
extern unsigned char MapR[][64];
extern int __far IsItHole(int x, int y);
extern int ZapEuMapAt(int a, int x, int y);

void __far DropPebble(int a1,unsigned a2,int a3)

{
  int v1;
  int v2;
  unsigned char v3;
  unsigned char v4;
  unsigned v5;
  
  if (a1 < 2) {
    if (a1 < 2) {
      v2 = IsItHole(a2,a3);
    }
    else if (a3 < 1) {
      v5 = 0xffff;
      if (a1 < 2) {
        if ((((int)a2 < 0) || (0x7f < (int)a2)) || ((a3 < 0 || (0x3f < a3))))
        goto LAB_1020_7a2f;
LAB_1020_7a14:
        v1 = 1;
      }
      else {
        if ((((-1 < (int)a2) && ((int)a2 < 0x40)) && (-1 < a3)) && (a3 < 0x40))
        goto LAB_1020_7a14;
LAB_1020_7a2f:
        v1 = 0;
      }
      if ((v1) && (-1 < a1)) {
        if (a1 < 2) {
          v3 = ((unsigned char *)MapA)[a2 * 0x40 + a3];
        }
        else if (a1 == 2) {
          v3 = ((unsigned char *)MapB)[a2 * 0x40 + a3];
        }
        else {
          if (a1 != 3) goto LAB_1020_7a6b;
          v3 = ((unsigned char *)MapR)[a2 * 0x40 + a3];
        }
        v5 = (unsigned)v3;
      }
LAB_1020_7a6b:
      if (v5 == 0x18) {
        v2 = 1;
      }
      else {
        v2 = 0;
      }
    }
    else {
      v2 = 0;
    }
    if (v2 != 0) {
      if (((int)a2 < 0x40) && (*(unsigned char __far *)((char __far *)&HoleMapB + a3) == a2)) {
        ((unsigned char *)MapB)[a3 * 0x40] = 0x31;
      }
      else if (*(unsigned char __far *)((char __far *)&HoleMapR + a3) == a2) {
        ((unsigned char *)MapR)[a3 * 0x40] = 0x31;
      }
    }
    v4 = 0x51;
  }
  else {
    if (a1 < 2) {
      v2 = IsItHole(a2,a3);
    }
    else {
      if (a3 < 1) {
        if (a1 < 2) {
          if ((((int)a2 < 0) || (0x7f < (int)a2)) || ((a3 < 0 || (0x3f < a3))))
          goto LAB_1020_7b3a;
LAB_1020_7b1d:
          v1 = 1;
        }
        else {
          if ((((-1 < (int)a2) && ((int)a2 < 0x40)) && (-1 < a3)) && (a3 < 0x40)
             ) goto LAB_1020_7b1d;
LAB_1020_7b3a:
          v1 = 0;
        }
        if ((v1) && (-1 < a1)) {
          if (a1 < 2) {
            v3 = ((unsigned char *)MapA)[a3 + a2 * 0x40];
          }
          else if (a1 == 2) {
            v3 = ((unsigned char *)MapB)[a3 + a2 * 0x40];
          }
          else {
            if (a1 != 3) goto LAB_1020_7b42;
            v3 = ((unsigned char *)MapR)[a3 + a2 * 0x40];
          }
          v5 = (unsigned)v3;
        }
        else {
LAB_1020_7b42:
          v5 = 0xffff;
        }
        if (v5 == 0x18) {
          v2 = 1;
          goto LAB_1020_7adc;
        }
      }
      v2 = 0;
    }
LAB_1020_7adc:
    if (v2 == 0) {
      v4 = 0x30;
    }
    else {
      if (a1 == 2) {
        v3 = *(unsigned char __far *)((char __far *)&HoleMapB + a2);
      }
      else {
        v3 = *(unsigned char __far *)((char __far *)&HoleMapR + a2);
      }
      ((unsigned char *)MapA)[a2 + (unsigned)v3 * 0x40] = 0x51;
      v4 = 0x31;
    }
  }
  if (a1 < 2) {
    if ((-1 < (int)a2) && ((int)a2 < 0x80)) {
joined_r0x10207bee:
      if ((-1 < a3) && (a3 < 0x40)) {
        v1 = 1;
        goto LAB_1020_7bf8;
      }
    }
  }
  else if ((-1 < (int)a2) && ((int)a2 < 0x40)) goto joined_r0x10207bee;
  v1 = 0;
LAB_1020_7bf8:
  if (v1) {
    if (-1 < a1) {
      if (a1 < 2) {
        ((unsigned char *)MapA)[a3 + a2 * 0x40] = v4;
      }
      else if (a1 == 2) {
        ((unsigned char *)MapB)[a3 + a2 * 0x40] = v4;
      }
      else if (a1 == 3) {
        ((unsigned char *)MapR)[a3 + a2 * 0x40] = v4;
      }
    }
    ZapEuMapAt(a1,a2,a3);
  }
  return;
}

