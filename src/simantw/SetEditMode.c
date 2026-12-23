// 1:9e72 MATCH flags=/AM /G2 /Ox /Gs size=16
extern int __far CurEditMode;

void __far SetEditMode(int mode)
{
    CurEditMode = mode;
}
