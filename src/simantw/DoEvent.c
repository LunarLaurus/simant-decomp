// 1:0bc2 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_DoEvent" is 656 bytes, declared 548
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses.
// DISTANCE order=387 size=108 slots=63 regs_local=1 regs_eval=2 bytes=486 (patch 0005)
extern int bHelp;
extern void __far ProcCasteEvent();
extern void __far ProcEditEvent();
extern void __far ProcHistoryEvent();
extern void __far ProcInfoEvent();
extern void __far ProcMapEvent();
extern void __far ProcMapRibbonEvent();
extern void __far ProcModeEvent();
extern void __far ProcYardEvent();
extern void __far ProcYardRibbonEvent();

void __far DoEvent(void)

{
  int stack0x0004;
  unsigned uVar1;
  char *pcVar2;
  int iVar3;
  int bVar4;
  int bVar5;
  char *in_stack_00000010;
  int uVar6;
  
  if (bHelp == 0) {
    if (((char *)&in_stack_00000010)[1] == 0x13) {
      ProcCasteEvent(&stack0x0004);
    }
    else if (((char *)&in_stack_00000010)[1] < 0x14) {
      if (((char *)&in_stack_00000010)[1] == 0) {
        ProcEditEvent(&stack0x0004);
      }
      else if (((char *)&in_stack_00000010)[1] == 1) {
        ProcMapEvent(&stack0x0004);
      }
      else if (((char *)&in_stack_00000010)[1] == 5) {
        ProcInfoEvent(&stack0x0004);
      }
      else {
        if (((char *)&in_stack_00000010)[1] != 0x12) {
          return;
        }
        ProcModeEvent(&stack0x0004);
      }
    }
    else if (((char *)&in_stack_00000010)[1] == 0x15) {
      ProcHistoryEvent(&stack0x0004);
    }
    else if (((char *)&in_stack_00000010)[1] == 0x19) {
      ProcYardEvent(&stack0x0004);
    }
    else if (((char *)&in_stack_00000010)[1] == 0x22) {
      ProcMapRibbonEvent(&stack0x0004);
    }
    else {
      if (((char *)&in_stack_00000010)[1] != 0x23) {
        return;
      }
      ProcYardRibbonEvent(&stack0x0004);
    }
    return;
  }
  bHelp = 0;
  uVar1 = (unsigned)((char *)&in_stack_00000010)[1];
  if (uVar1 != 0x13) {
    if ((char *)(uVar1 * 0x100) < (char *)0x1301) {
      if (uVar1 == 0) {
        uVar6 = 0;
        pcVar2 = (char *)0x4;
        goto LAB_1000_0c22;
      }
      if (uVar1 == 1) {
LAB_1000_0c2a:
        uVar6 = 0;
        pcVar2 = (char *)0x102;
        goto LAB_1000_0c22;
      }
      if ((uVar1 != 5) && (uVar1 != 0x12)) {
        return;
      }
    }
    else {
      if (uVar1 != 0x15) {
        if (uVar1 == 0x19) goto LAB_1000_0c2a;
        if ((uVar1 != 0x22) && (uVar1 != 0x23)) {
          return;
        }
      }
      if ((char *)"LL.\n\r" < in_stack_00000010) {
        if (in_stack_00000010 == (char *)0x2308) goto LAB_1000_0cbe;
        if (in_stack_00000010 < (char *)0x2309) {
          if ((char *)"LL.\n\r" < in_stack_00000010) {
            if (in_stack_00000010 + -0x2218 < (char *)0x6 ||
                in_stack_00000010 == (char *)"lient ERROR: Client window handle is NULL.\n\r") {
LAB_1000_0d12:
              uVar6 = 0;
              pcVar2 = (char *)0xfd48;
              goto LAB_1000_0c22;
            }
            if ((char *)0xe3 < in_stack_00000010 + -0x221e) {
              bVar4 = in_stack_00000010 + -0x2302 < (char *)0x3;
              bVar5 = in_stack_00000010 + -0x2302 == (char *)0x3;
              goto LAB_1000_0c60;
            }
          }
        }
        else if ((char *)0x230a < in_stack_00000010) {
          if (in_stack_00000010 + -0x230b < (char *)0x7 || in_stack_00000010 == (char *)0x2312) {
            iVar3 = *(int *)((char *)"ackedBuf" + (int)in_stack_00000010 * 2);
            goto LAB_1000_0d02;
          }
          if ((in_stack_00000010 != (char *)0x2312) && (in_stack_00000010 + -0x2313 < (char *)0x7))
          goto LAB_1000_0d12;
        }
      }
      else {
        if ((char *)"le is NULL.\n\r" < in_stack_00000010) {
          iVar3 = *(int *)((char *)"matBut" + (int)in_stack_00000010 * 2);
LAB_1000_0d02:
          uVar6 = *(int *)(iVar3 * 4 + -0x7518);
          pcVar2 = (char *)*(int *)(iVar3 * 4 + -0x751a);
          goto LAB_1000_0c22;
        }
        if ((char *)"w handle is NULL.\n\r" < in_stack_00000010) {
          if ((char *)" handle is NULL.\n\r" < in_stack_00000010) {
            if (in_stack_00000010 + -0x220b < (char *)0x2 ||
                in_stack_00000010 == (char *)"ndle is NULL.\n\r")
            goto LAB_1000_0cbe;
            if ((in_stack_00000010 != (char *)"ndle is NULL.\n\r")
               && (in_stack_00000010 + -0x220e < (char *)0x2)) {
              pcVar2 = in_stack_00000010 + -3;
              uVar6 = 0;
              goto LAB_1000_0c22;
            }
          }
        }
        else {
          if ((char *)"er window handle is NULL.\n\r" < in_stack_00000010) {
LAB_1000_0cbe:
            uVar6 = 0;
            pcVar2 = in_stack_00000010;
            goto LAB_1000_0c22;
          }
          if ((char *)0x1502 < in_stack_00000010) {
            bVar4 = in_stack_00000010 + -0x1503 < (char *)0xa;
            bVar5 = in_stack_00000010 + -0x1503 == (char *)0xa;
LAB_1000_0c60:
            if (bVar4 || bVar5) goto LAB_1000_0cbe;
          }
        }
      }
    }
  }
  uVar6 = 0;
  pcVar2 = (char *)(uVar1 * 0x100);
LAB_1000_0c22:
  WINHELP(0,pcVar2,uVar6,1,0x76ac,(char *)"ip track.\n");
  return;
}

