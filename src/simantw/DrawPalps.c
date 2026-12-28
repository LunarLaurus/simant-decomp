// 3:2594 OPEN flags=/AM /G2 /Oswg /Gs
// OPEN: DIFFERENT size differs: the object's function "_DrawPalps" is 1574 bytes, declared 1611
// OPEN: kept attempt found by reddington-x86gate search. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=297 size=37 slots=43 regs_local=33 regs_eval=6 bytes=1168 (patch 0005)
extern int __far MeMode;
extern int __far MeSMode;
extern int __far PxD;
extern int __far PxD2;
extern int __far PxT;
extern int __far PxT2;
extern int __far PyD;
extern int __far PyD2;
extern int __far PyT;
extern int __far PyT2;
extern int __far SMode;
static int g_1048_cad2;
extern int __far ConvColor();
extern void __far GSetAttrib();
extern int __far SRand1();
extern int __far ed_LineTo();

void __far DrawPalps(int a1, int a2, int a3)
{
    char v1;
    int v2;
    int v3;

    if ((SMode < 2) && (MeSMode < 6)) {
        v2 = 0;
    } else {
        v2 = SRand1(4);
    }
    if (MeMode == 1) {
        v3 = 1;
    } else {
        v3 = 0xf;
    }
    v3 = ConvColor(v3, 0, 0);
    GSetAttrib(v3);
    switch (a3) {
    case 0:
        *(int *)0x8df0 = a1 + 4;
        g_1048_cad2 = a2 + -10;
        ed_LineTo(*(char __far *)((char __far *)&PxT + v2) + a1, *(char __far *)((char __far *)&PyT + v2) + a2);
        ed_LineTo(a1 + *(char __far *)((char __far *)&PxT2 + v2), *(char __far *)((char __far *)&PyT2 + v2) + a2);
        *(int *)0x8df0 = a1 + -4;
        g_1048_cad2 = a2 + -10;
        ed_LineTo(a1 - *(char __far *)((char __far *)&PxT + v2), *(char __far *)((char __far *)&PyT + v2) + a2);
        a2 = *(char __far *)((char __far *)&PyT2 + v2) + a2;
        break;
    case 1:
        *(int *)0x8df0 = a1 + 10;
        g_1048_cad2 = a2 + -3;
        ed_LineTo(*(char __far *)((char __far *)&PxD + v2) + a1, *(char __far *)((char __far *)&PyD + v2) + a2);
        ed_LineTo(a1 + *(char __far *)((char __far *)&PxD2 + v2), *(char __far *)((char __far *)&PyD2 + v2) + a2);
        *(int *)0x8df0 = a1 + 3;
        g_1048_cad2 = a2 + -10;
        ed_LineTo(a1 - *(char __far *)((char __far *)&PyD + v2), -(*(char __far *)((char __far *)&PxD + v2) - a2));
        a2 = -(*(char __far *)((char __far *)&PxD2 + v2) - a2);
        goto LAB_1010_2769;
    case 2:
        *(int *)0x8df0 = a1 + 10;
        g_1048_cad2 = a2 + -4;
        ed_LineTo(a1 - *(char __far *)((char __far *)&PyT + v2), -(*(char __far *)((char __far *)&PxT + v2) - a2));
        ed_LineTo(a1 - *(char __far *)((char __far *)&PyT2 + v2), -(*(char __far *)((char __far *)&PxT2 + v2) - a2));
        *(int *)0x8df0 = a1 + 10;
        g_1048_cad2 = a2 + 4;
        ed_LineTo(a1 - *(char __far *)((char __far *)&PyT + v2), *(char __far *)((char __far *)&PxT + v2) + a2);
        a2 = *(char __far *)((char __far *)&PxT2 + v2) + a2;
        v1 = *(char __far *)((char __far *)&PyT2 + v2);
        goto LAB_1010_299f;
    case 3:
        *(int *)0x8df0 = a1 + 10;
        g_1048_cad2 = a2 + 3;
        ed_LineTo(*(char __far *)((char __far *)&PxD + v2) + a1, -(*(char __far *)((char __far *)&PyD + v2) - a2));
        ed_LineTo(a1 + *(char __far *)((char __far *)&PxD2 + v2), -(*(char __far *)((char __far *)&PyD2 + v2) - a2));
        *(int *)0x8df0 = a1 + 3;
        g_1048_cad2 = a2 + 10;
        ed_LineTo(a1 - *(char __far *)((char __far *)&PyD + v2), *(char __far *)((char __far *)&PxD + v2) + a2);
        a2 = *(char __far *)((char __far *)&PxD2 + v2) + a2;
LAB_1010_2769:
        v1 = *(char __far *)((char __far *)&PyD2 + v2);
        goto LAB_1010_299f;
    case 4:
        *(int *)0x8df0 = a1 + 4;
        g_1048_cad2 = a2 + 10;
        ed_LineTo(*(char __far *)((char __far *)&PxT + v2) + a1, -(*(char __far *)((char __far *)&PyT + v2) - a2));
        ed_LineTo(a1 + *(char __far *)((char __far *)&PxT2 + v2), -(*(char __far *)((char __far *)&PyT2 + v2) - a2));
        *(int *)0x8df0 = a1 + -4;
        g_1048_cad2 = a2 + 10;
        ed_LineTo(a1 - *(char __far *)((char __far *)&PxT + v2), -(*(char __far *)((char __far *)&PyT + v2) - a2));
        a2 = -(*(char __far *)((char __far *)&PyT2 + v2) - a2);
        break;
    case 5:
        *(int *)0x8df0 = a1 + -10;
        g_1048_cad2 = a2 + 3;
        ed_LineTo(a1 - *(char __far *)((char __far *)&PxD + v2), -(*(char __far *)((char __far *)&PyD + v2) - a2));
        ed_LineTo(a1 - *(char __far *)((char __far *)&PxD2 + v2), -(*(char __far *)((char __far *)&PyD2 + v2) - a2));
        *(int *)0x8df0 = a1 + -3;
        g_1048_cad2 = a2 + 10;
        ed_LineTo(a1 + *(char __far *)((char __far *)&PyD + v2), *(char __far *)((char __far *)&PxD + v2) + a2);
        a2 = *(char __far *)((char __far *)&PxD2 + v2) + a2;
        goto LAB_1010_2bc5;
    case 6:
        *(int *)0x8df0 = a1 + -10;
        g_1048_cad2 = a2 + -4;
        ed_LineTo(*(char __far *)((char __far *)&PyT + v2) + a1, -(*(char __far *)((char __far *)&PxT + v2) - a2));
        ed_LineTo(a1 + *(char __far *)((char __far *)&PyT2 + v2), -(*(char __far *)((char __far *)&PxT2 + v2) - a2));
        *(int *)0x8df0 = a1 + -10;
        g_1048_cad2 = a2 + 4;
        ed_LineTo(a1 + *(char __far *)((char __far *)&PyT + v2), *(char __far *)((char __far *)&PxT + v2) + a2);
        a2 = *(char __far *)((char __far *)&PxT2 + v2) + a2;
        v1 = *(char __far *)((char __far *)&PyT2 + v2);
        goto LAB_1010_2bcf;
    case 7:
        *(int *)0x8df0 = a1 + -10;
        g_1048_cad2 = a2 + -3;
        ed_LineTo(a1 - *(char __far *)((char __far *)&PxD + v2), *(char __far *)((char __far *)&PyD + v2) + a2);
        ed_LineTo(a1 - *(char __far *)((char __far *)&PxD2 + v2), *(char __far *)((char __far *)&PyD2 + v2) + a2);
        *(int *)0x8df0 = a1 + -3;
        g_1048_cad2 = a2 + -10;
        ed_LineTo(a1 + *(char __far *)((char __far *)&PyD + v2), -(*(char __far *)((char __far *)&PxD + v2) - a2));
        a2 = -(*(char __far *)((char __far *)&PxD2 + v2) - a2);
LAB_1010_2bc5:
        v1 = *(char __far *)((char __far *)&PyD2 + v2);
LAB_1010_2bcf:
        v2 = (int)v1;
        goto LAB_1010_2bd2;
    default:
        goto switchD_1010_25fb_default;
    }
    v1 = *(char __far *)((char __far *)&PxT2 + v2);
LAB_1010_299f:
    v2 = -(int)v1;
LAB_1010_2bd2:
    ed_LineTo(a1 + v2, a2);
switchD_1010_25fb_default:
    return;
}
