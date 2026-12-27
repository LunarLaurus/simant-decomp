// 5:91ec MATCH flags=/AM /G2 /Ox /Gs size=100
extern int MeType;
extern int __far DropMyEgg(int a, int b, int c, int d, int e);
extern int __far DropMyFood(int a, int b, int c, int d, int e);
extern int __far DropMyRock(int a, int b, int c, int d, int e);

int __far DropMyObject(int a, int b, int c, int d, int e)
{
    switch (MeType) {
    case 8:
        return DropMyEgg(a, b, c, d, e);
    case 0x18:
    case 0x38:
        return DropMyFood(a, b, c, d, e);
    case 0x28:
    case 0x48:
        return DropMyRock(a, b, c, d, e);
    }
    return 0;
}
