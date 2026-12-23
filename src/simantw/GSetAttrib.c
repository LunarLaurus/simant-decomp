// 2:19b4 MATCH flags=/AM /G2 /Ox /Gs size=50
extern unsigned char displayType;
extern int _foreColor, _backColor;
extern char monoPat;

void __far GSetAttrib(int fore, int back, int pattern)
{
    if ((displayType & 1) && back == fore)
        _backColor = _foreColor = pattern;
    else {
        _backColor = back;
        _foreColor = fore;
    }
    monoPat = (char)pattern;
}
