// 7:aa4c OPEN flags=/AM /G2 /Ox /Ow /Gs
// OPEN: DIFFERENT size differs: the object's function "_font_ReadFont" is 432 bytes, declared 509
// OPEN: first draft by reddington-x86gate adopt16, edited by hand so that it compiles. Names and types are guesses, and the meaning is not checked.
// DISTANCE order=167 size=77 slots=45 regs_local=10 regs_eval=17 bytes=356 (patch 0005)
extern int buffer_max_height;
extern long __far fclose();
extern long __far fopen();
extern int __far fread();
extern void __far mem_free(int a1,int a2);
extern int __far mem_malloc();

unsigned * __far font_ReadFont(int a1,int a2)

{
  long lRet1;
  long lRet2;
  unsigned *v1;
  int v2;
  unsigned v3;
  int v4;
  unsigned in_DX;
  unsigned v5;
  unsigned v6;
  unsigned *v7;
  int v8;
  
  v1 = (unsigned *)mem_malloc(0x2a,(char *)"FontHeader",
                              (char *)".\n");
  v5 = in_DX | (unsigned)v1;
  if (v5 != 0) {
    lRet1 = fopen(a1,a2,0xb8ef,(char *)".\n");
    v2 = (int)lRet1;
    if (v5 != 0 || v2 != 0) {
      fread(v1,(int)(lRet1 >> 16),0xd,2,v2,v5);
      v4 = 0xd;
      v7 = v1;
      do {
        *v7 = (*v7 >> 8) + *v7 * 0x100;
        v7 = v7 + 1;
        v4 = v4 + -1;
      } while (v4 != 0);
      if ((int)v1[7] <= buffer_max_height) {
        v8 = (v1[2] - v1[1]) + 3;
        v6 = (unsigned)((unsigned long)((long)(int)v1[7] * (long)(int)v1[0xc]) >> 0x10);
        v4 = (int)((long)(int)v1[7] * (long)(int)v1[0xc]) << 1;
        v3 = mem_malloc(v4,(char *)"FONTIMAGE");
        v1[0xd] = v3;
        v1[0xe] = v6;
        v3 = mem_malloc(v8 * 2,(char *)"locTable");
        v1[0xf] = v3;
        v1[0x10] = v6;
        v3 = mem_malloc(v8 * 2,(char *)"owTable");
        v1[0x11] = v3;
        v1[0x12] = v6;
        fread(v1[0xd],v1[0xe],v4,1,v2,v5);
        v7 = (unsigned *)v1[0xf];
        v3 = v1[0x10];
        fread(v7,v3,v8,2,v2,v5);
        v4 = v8;
        if (0 < v8) {
          do {
            *v7 = (*v7 >> 8) + *v7 * 0x100;
            v7 = v7 + 1;
            v4 = v4 + -1;
          } while (v4 != 0);
        }
        v7 = (unsigned *)v1[0x11];
        v3 = v1[0x12];
        fread(v7,v3,v8,2,v2,v5);
        if (0 < v8) {
          do {
            *v7 = (*v7 >> 8) + *v7 * 0x100;
            v7 = v7 + 1;
            v8 = v8 + -1;
          } while (v8 != 0);
        }
        lRet2 = fclose(v2,v5);
        v1[0x13] = (unsigned)((*(unsigned char *)((int)v1 + 1) & 0x20) == 0);
        v1[0x14] = (v1[2] - v1[1]) + 1;
        return v1;
      }
    }
    mem_free(v1,(int)(lRet2 >> 16));
  }
  return (unsigned *)0x0;
}

