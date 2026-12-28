// 7:a40b OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_Encode" is 580 bytes, declared 543
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=158 size=37 slots=118 regs_local=9 regs_eval=0 bytes=486 (patch 0005)
extern int __far match_length;
extern int pack_threshold;
static int g_1048_c690;
extern void __far DeleteNode();
extern void __far InitTree();
extern void __far InsertNode();
extern int __far PackReadByte(void);
extern void __far PackWriteByte(unsigned char value);

void __far Encode(void)
{
    int v1;
    unsigned v2;
    int v3;
    int v4;
    int __far *l2c;
    unsigned char l28[18];
    int l14;
    int l12;
    int l10;
    unsigned le;
    int lc;
    int la;
    int l8;
    int l6;
    unsigned char l3;

    InitTree();
    l28[0] = 0;
    l3 = 1;
    lc = 1;
    le = 0xfee;
    l12 = 0;
    v2 = 0;
    for (l6 = 0; l6 < 0xfee; l6 = l6 + 1) {
        *(unsigned char *)(l6 + 4) = 0x20;
    }
    v3 = 0;
    do {
        l14 = PackReadByte();
        if (l14 == -1) {
            break;
        }
        *(unsigned char *)(v3 + 0xff2) = (unsigned char)l14;
        v3 = v3 + 1;
    } while (v3 < 0x12);
    if (v3 != 0) {
        v4 = 1;
        la = v3;
        do {
            InsertNode(0xfee - v4);
            v4 = v4 + 1;
        } while (v4 < 0x13);
        InsertNode(0xfee);
        do {
            l2c = (int __far *)&match_length;
            if (la < match_length) {
                match_length = la;
            }
            if (l14 == l10) {
                l12 = l12 + 1;
                if (0xf < l12) {
                    l12 = 0xf;
                }
            } else {
                l10 = l14;
                l12 = 0;
            }
            if ((l12 + pack_threshold) < *l2c) {
                l28[lc] = *(unsigned char *)0x0;
                l28[lc + 1] = ((unsigned char)(*(int *)0x0 >> 4) & 0xf0) | ((char)*l2c - (char)pack_threshold - 1U);
                v3 = lc + 2;
            } else {
                *l2c = 1;
                l28[0] = l28[0] | l3;
                l28[lc] = *(unsigned char *)(le + 4);
                v3 = lc + 1;
            }
            l3 = l3 << 1;
            if (l3 == 0) {
                lc = v3;
                for (l6 = 0; l6 < v3; l6 = l6 + 1) {
                    PackWriteByte(l28[l6]);
                }
                l28[0] = 0;
                l3 = 1;
                v3 = 1;
            }
            l8 = *l2c;
            l6 = 0;
            lc = v3;
            v3 = l14;
            while ((l6 < l8) && (v3 = PackReadByte(), v3 != -1)) {
                DeleteNode(v2);
                v1 = g_1048_c690;
                *(char *)(v2 + 4) = (char)v3;
                if ((int)v2 < 0x11) {
                    ((char *)"")[v2] = (char)v3;
                }
                v2 = (v2 + 1) & 0xfff;
                le = (le + 1) & 0xfff;
                InsertNode(le);
                l6 = l6 + 1;
            }
            l14 = v3;
            while (v4 = l6, v3 = lc, l6 = l6 + 1, v4 < l8) {
                DeleteNode(v2);
                v2 = (v2 + 1) & 0xfff;
                le = (le + 1) & 0xfff;
                la = la + -1;
                if (la != 0) {
                    InsertNode(le);
                }
            }
        } while (0 < la);
        if (1 < lc) {
            for (v4 = 0; v4 < v3; v4 = v4 + 1) {
                PackWriteByte(l28[v4]);
            }
        }
        FUN_1030_a241();
    }
}
