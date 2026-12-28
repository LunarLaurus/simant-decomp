// 7:7b4e OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GiveLesson" is 902 bytes, declared 948
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=387 size=46 slots=2 regs_local=2 regs_eval=0 bytes=664 (patch 0005)
extern int __far LessonTemp;
extern int __far MapPnt;
extern int MeLocX;
extern int MeLocY;
extern int __far TilesDugB;
extern long __far TimeTemp;
extern int __far TutLesson;
extern int __far modeLevels;
static int g_1048_c65e;
static int g_1048_c674;
extern void __far AddBlackAnts(int count);
extern long __far MacTickCount(void);
extern void __far PictStrnDialog(int a, int id, int always);
extern void __far SetMyHealth(int health);

void __far GiveLesson(int a1)

{
  long lRet1;
  int *v1;
  unsigned v2;
  int v3;
  int in_DX;
  int *v4;
  int *v5;
  int v6;
  int v7;
  
  switch(a1) {
  case 1:
    v7 = 11000;
    break;
  case 2:
    v7 = 0x2afa;
    v6 = 17000;
    goto LAB_1030_7ef6;
  case 3:
    PictStrnDialog(0,0x2afc,1);
    v3 = TilesDugB + 2;
    goto LAB_1030_7c06;
  case 4:
    PictStrnDialog(0,0x2afe,1);
    v3 = TilesDugB + 10;
LAB_1030_7c06:
    in_DX = v3 >> 0xf;
LAB_1030_7c07:
    v7 = g_1048_c65e;
    TimeTemp = v3;
    *(int *)0x9b12 = in_DX;
    return;
  case 5:
    v7 = 0x2b00;
    v6 = 0x4269;
    goto LAB_1030_7ef6;
  case 6:
    v7 = 0x2b02;
    break;
  case 7:
    v7 = 0x2b04;
    goto LAB_1030_7c4d;
  case 8:
    v6 = 0x2b06;
    goto LAB_1030_7c79;
  case 9:
    PictStrnDialog(0,0x2b08,1);
    v3 = *(int *)0x7d30 + MapPnt;
    goto LAB_1030_7c5e;
  case 10:
    v7 = 0x2b0a;
    break;
  case 0xb:
    v7 = 0x2b0c;
    v6 = 0x4276;
    goto LAB_1030_7ef6;
  case 0xc:
    v7 = 0x2b0e;
    break;
  case 0xd:
    v7 = 0x2b10;
    v6 = 0x426a;
    goto LAB_1030_7ef6;
  case 0xe:
    PictStrnDialog(0x426a,0x2b12,1);
    SetMyHealth(8);
    return;
  case 0xf:
    v7 = 0x2b14;
    break;
  case 0x10:
    v7 = 0x2b16;
    break;
  case 0x11:
    v7 = 0x2b18;
    v6 = 0x4275;
    goto LAB_1030_7ef6;
  case 0x12:
    v7 = 0x2b1a;
    v6 = 0x426b;
    goto LAB_1030_7ef6;
  case 0x13:
    v7 = 0x2b1c;
    break;
  case 0x14:
    v7 = 0x2b1e;
    break;
  case 0x15:
    v7 = 0x2b20;
    v6 = 0x426c;
    goto LAB_1030_7ef6;
  case 0x16:
    v7 = 0x2b22;
    break;
  case 0x17:
    AddBlackAnts(10);
    v7 = 0x2b24;
    break;
  case 0x18:
    v7 = 0x2b26;
    break;
  case 0x19:
    v7 = 0x2b28;
    break;
  case 0x1a:
    v7 = 0x2b2a;
LAB_1030_7c4d:
    PictStrnDialog(0,v7,1);
    v3 = *(long *)&MeLocY + MeLocX;
LAB_1030_7c5e:
    LessonTemp = v3;
    lRet1 = MacTickCount();
    v2 = (int)lRet1;
    v3 = v2 + 600;
    in_DX = (int)(lRet1 >> 16) + (unsigned)(0xfda7 < v2);
    goto LAB_1030_7c07;
  case 0x1b:
    PictStrnDialog(0,0x2b2c,1);
    v3 = *(long *)&MeLocY + MeLocX;
    goto LAB_1030_7d82;
  case 0x1c:
    v7 = 0x2b2e;
    break;
  case 0x1d:
    v7 = 0x2b30;
    break;
  case 0x1e:
    v6 = 0x2b32;
LAB_1030_7c79:
    v7 = 0;
LAB_1030_7c7b:
    PictStrnDialog(v7,v6,1);
    *(int __far *)&LessonTemp = 0;
    return;
  case 0x1f:
    v7 = 0x2b34;
    break;
  case 0x20:
    v7 = 0x2b36;
    break;
  case 0x21:
    v7 = 0x2b38;
    v6 = 0x426d;
    goto LAB_1030_7ef6;
  case 0x22:
    v7 = 0x2b3a;
    break;
  case 0x23:
    v7 = 0x2b3c;
    break;
  case 0x24:
    v7 = 0x2b3e;
    v6 = 0x426e;
    goto LAB_1030_7ef6;
  case 0x25:
    v7 = 0x2b40;
    break;
  case 0x26:
    v7 = 0x2b42;
    v6 = 0x426f;
    goto LAB_1030_7ef6;
  case 0x27:
    v7 = 0x2b44;
    goto LAB_1030_7dff;
  case 0x28:
    v7 = 0x2b46;
LAB_1030_7dff:
    v6 = 0x4270;
    goto LAB_1030_7ef6;
  case 0x29:
    PictStrnDialog(0x4270,0x2b48,1);
    v3 = *(int *)0x9c76 + modeLevels;
LAB_1030_7d82:
    LessonTemp = v3;
    return;
  case 0x2a:
    v7 = 0x2b4a;
    break;
  case 0x2b:
    TutLesson = TutLesson + 1;
  case 0x2c:
    v7 = 0x2b4e;
    v6 = 0x4271;
    goto LAB_1030_7ef6;
  case 0x2d:
    v7 = 0x2b50;
    v6 = 0x4272;
    goto LAB_1030_7ef6;
  case 0x2e:
    v6 = 0x2b52;
    v7 = 0x4272;
    goto LAB_1030_7c7b;
  case 0x2f:
    v7 = 0x2b54;
    goto LAB_1030_7e5f;
  case 0x30:
    v7 = 0x2b56;
LAB_1030_7e5f:
    v6 = 0x4273;
    goto LAB_1030_7ef6;
  case 0x31:
    PictStrnDialog(0,0x2b58,1);
    AddBlackAnts(0x50);
    v7 = g_1048_c674;
    v4 = (int *)0x52d2;
    do {
      v5 = v4;
      for (v3 = 0x10; v3 != 0; v3 = v3 + -1) {
        v1 = v5;
        v5 = v5 + 1;
        *v1 = 0;
      }
      v4 = v4 + 0x10;
    } while (v4 < (int *)0x5ad2);
    return;
  case 0x32:
    v6 = 0x2b5a;
    v7 = 0x4274;
    goto LAB_1030_7c7b;
  case 0x33:
    v7 = 0x2b5c;
    break;
  case 0x34:
    v7 = 0x2b5e;
    break;
  case 0x35:
    v7 = 0x2b60;
    break;
  case 0x36:
    v7 = 0x2b62;
    break;
  case 0x37:
    if (LessonTemp == 0) {
      v7 = 0x2b64;
    }
    else {
      v7 = 0x2b66;
    }
    break;
  case 0x38:
    v7 = 0x2b68;
    break;
  default:
    goto switchD_1030_7b62_default;
  }
  v6 = 0;
LAB_1030_7ef6:
  PictStrnDialog(v6,v7,1);
switchD_1030_7b62_default:
  return;
}

