// 0x004043c4 MATCH flags=/O1 size=51
extern "C" void __stdcall F43c4(unsigned char *p, int n) {
 while (n--) { unsigned char t = p[0]; p[0] = p[3]; p[3] = t;
 t = p[1]; p[1] = p[2]; p[2] = t; p += 4; }
}
