// 2:5486 MATCH flags=/AM /G2 /Ox /Gs size=11
static int memDebugging;

void __far mem_Debugging(int on)
{
    memDebugging = on;
}
