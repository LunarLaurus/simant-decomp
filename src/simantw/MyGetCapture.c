// 2:45f0 MATCH flags=/AM /G2 /Ox /Gs size=9
extern int __far captureWnd;

int __far MyGetCapture(void)
{
    return captureWnd;
}
