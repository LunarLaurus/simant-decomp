// 3:0e50 MATCH flags=/AM /G2 /Ox /Gs size=6
extern void __far UpdateEdit(void);

void __far ForceUpdateEdit(void)
{
    UpdateEdit();
}
