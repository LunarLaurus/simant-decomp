// 2:1792 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_GPutStr" is 278 bytes, declared 229
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=117 size=49 slots=13 regs_local=3 regs_eval=7 bytes=171 (patch 0005)
extern unsigned int _backColor;
extern unsigned int _foreColor;
extern int displayType;
extern char grndTile[];
extern int __far lastStrPos;

void __far GPutStr(int a1, int a2, char *a3)
{
    char *v1;
    unsigned v2;
    int v3;
    char *v5;
    int v6;

    if ((displayType & 1) == 0) {
        SETBKCOLOR(0, (unsigned char)_backColor & 0xf, 0x100);
        v2 = (unsigned char)_foreColor & 0xf;
        v6 = 0x100;
    } else if ((((char *)grndTile)[1] & 0x80) == 0) {
        SETBKCOLOR(0, 0, 0);
        v6 = 0xff;
        v2 = 0xffff;
    } else {
        SETBKCOLOR(0, 0xffff, 0xff);
        v6 = 0;
        v2 = 0;
    }
    SETTEXTCOLOR((char *)")(%#x)\n", v2, v6);
    SETBKMODE((char *)")(%#x)\n", 2);
    SETMAPMODE((char *)")(%#x)\n", 1);
    SETTEXTALIGN((char *)")(%#x)\n", 0);
    v6 = (int)((unsigned long)a3 >> 0x10);
    v2 = 0xffff;
    v5 = a3;
    do {
        if (v2 == 0) {
            break;
        }
        v2 = v2 - 1;
        v1 = v5;
        v5 = v5 + 1;
    } while (*v1 != '\0');
    TEXTOUT((char *)")(%#x)\n", ~v2 - 1, a3, v6, a2, a1);
    *(int *)0x7694 = a2;
    v2 = 0xffff;
    v5 = a3;
    do {
        if (v2 == 0) {
            break;
        }
        v2 = v2 - 1;
        v1 = v5;
        v5 = v5 + 1;
    } while (*v1 != '\0');
    v3 = GETTEXTEXTENT((char *)")(%#x)\n", ~v2 - 1, a3, v6);
    lastStrPos = v3 + a1;
}
