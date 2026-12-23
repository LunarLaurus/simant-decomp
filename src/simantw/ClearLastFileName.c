// 3:a4b0 MATCH flags=/AM /G2 /Ox /Gs size=11
static char __far lastFileName[1];

void __far ClearLastFileName(void)
{
    lastFileName[0] = 0;
}
