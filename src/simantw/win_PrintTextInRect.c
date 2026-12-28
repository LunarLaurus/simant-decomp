// 7:bed2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_win_PrintTextInRect" is 442 bytes, declared 438
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=217 size=4 slots=63 regs_local=9 regs_eval=6 bytes=406 (patch 0005)
extern int __far font_CharWidth();
extern int __far font_FontHeight();
extern void __far font_PrintStr();
extern void __far strncpy();

void __far win_PrintTextInRect(char *param_1,int *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  unsigned char local_b2;
  unsigned char auStack_b1 [149];
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  char __far *local_c;
  int local_8;
  int local_6;
  unsigned local_4;
  
  iVar6 = ((int *)param_2)[2];
  iVar5 = *param_2;
  local_16 = ((int *)param_2)[1];
  local_18 = font_FontHeight();
  local_1a = (((int *)param_2)[3] - ((int *)param_2)[1]) / local_18;
  local_10 = 0;
  pcVar4 = (char *)param_1;
  local_14 = iVar6 - iVar5;
  if (*param_1 != '\0') {
    while (local_10 < local_1a + param_3) {
      local_c = (char __far *)((long)(((int *)&param_1)[1]) << 16 | (unsigned)(pcVar4));
      local_6 = 0;
      local_e = 0;
      local_8 = 0;
      local_4 = 0;
      local_12 = 0;
      if (local_14 < 1) {
        iVar6 = 0;
      }
      else {
        param_1 = (char __far *)((long)(((int *)&param_1)[1]) << 16 | (unsigned)(pcVar4));
        iVar6 = 0;
        iVar5 = 0;
        do {
          pcVar1 = local_c;
          if (local_12 != 0) break;
          local_c = local_c + 1;
          local_4 = (unsigned)*pcVar1;
          iVar3 = font_CharWidth(local_4);
          iVar5 = iVar5 + iVar3;
          if (iVar5 < local_14) {
            if (local_4 == 0x7d) goto LAB_1030_c078;
            if (local_4 < 0x7e) {
              cVar2 = (char)local_4;
              if (cVar2 != '(') {
                if ('(' < cVar2) {
                  if (cVar2 != '?') {
                    if ('?' < cVar2) {
                      if (cVar2 != '[') {
                        if (cVar2 == ']') goto LAB_1030_c078;
                        if (cVar2 != '{') goto LAB_1030_c069;
                      }
                      goto LAB_1030_c063;
                    }
                    if ((cVar2 != ')') &&
                       (((char)(cVar2 + -0x29) < '\x03' || ('\x02' < (char)(cVar2 + -0x2c)))))
                    goto LAB_1030_c069;
                  }
LAB_1030_c078:
                  local_e = iVar6;
                  goto LAB_1030_c069;
                }
                if ((cVar2 == '\0') || ((cVar2 == '\n' || (cVar2 == '\r')))) {
                  local_12 = 1;
                }
                else if (cVar2 != ' ') {
                  if (cVar2 != '!') goto LAB_1030_c069;
                  goto LAB_1030_c078;
                }
              }
LAB_1030_c063:
              local_e = iVar6 + -1;
            }
          }
LAB_1030_c069:
          iVar6 = iVar6 + 1;
        } while (iVar5 < local_14);
      }
      if (local_e == 0) {
        local_e = iVar6 + -1;
      }
      iVar6 = local_e;
      if (param_3 <= local_10) {
        local_1c = local_e + 1;
        strncpy(&local_b2);
        auStack_b1[iVar6] = 0;
        font_PrintStr(*param_2,local_16,&local_b2);
      }
      pcVar4 = pcVar4 + local_1c;
      cVar2 = *pcVar4;
      while (cVar2 == ' ') {
        pcVar4 = pcVar4 + 1;
        cVar2 = *pcVar4;
      }
      if ((*pcVar4 == '\n') || (*pcVar4 == '\r')) {
        pcVar4 = pcVar4 + 1;
      }
      local_16 = local_16 + local_18;
      local_10 = local_10 + 1;
      if (*pcVar4 == '\0') {
        return;
      }
    }
  }
  return;
}

