// 3:88f4 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT size differs: the object's function "_SmoothACell" is 1014 bytes, declared 944
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
// DISTANCE order=321 size=70 slots=44 regs_local=8 regs_eval=7 bytes=812 (patch 0005)
static int __far g_1038_8605;

void __far SmoothACell(int a1, int a2)

{
  int v1;
  int v2;
  unsigned char v3;
  unsigned char v4;
  unsigned l6;
  unsigned l4;
  
  if ((((a1 < 0) || (0x3f < a1)) || (a2 + -1 < 0)) || (0x1f < a2 + -1)) {
    v1 = 0;
  }
  else {
    v1 = 1;
  }
  if (v1) {
    if (g_1038_8605 == '\0') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x62d1);
    }
    else if (g_1038_8605 == '\x01') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x6ad1);
    }
    else if (g_1038_8605 == '\x02') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x72d1);
    }
    else if (g_1038_8605 == '\x03') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x7ad1);
    }
    else {
      l6 = l4;
      if (g_1038_8605 != '\x04') goto LAB_1010_89c6;
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x52d1);
    }
    l6 = (unsigned)v3;
  }
  else {
    l6 = 0xffff;
  }
LAB_1010_89c6:
  if (((a1 + 1 < 0) || (0x3f < a1 + 1)) || ((a2 < 0 || (0x1f < a2)))) {
    v1 = 0;
  }
  else {
    v1 = 1;
  }
  if (v1) {
    if (g_1038_8605 == '\0') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x62f2);
    }
    else if (g_1038_8605 == '\x01') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x6af2);
    }
    else if (g_1038_8605 == '\x02') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x72f2);
    }
    else if (g_1038_8605 == '\x03') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x7af2);
    }
    else {
      l4 = l6;
      if (g_1038_8605 != '\x04') goto LAB_1010_8a57;
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x52f2);
    }
    l4 = (unsigned)v3;
  }
  else {
    l4 = 0xffff;
  }
LAB_1010_8a57:
  v2 = l6 + l4;
  if (((a1 < 0) || (0x3f < a1)) || ((a2 + 1 < 0 || (0x1f < a2 + 1)))) {
    v1 = 0;
  }
  else {
    v1 = 1;
  }
  if (v1) {
    if (g_1038_8605 == '\0') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x62d3);
    }
    else if (g_1038_8605 == '\x01') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x6ad3);
    }
    else if (g_1038_8605 == '\x02') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x72d3);
    }
    else if (g_1038_8605 == '\x03') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x7ad3);
    }
    else {
      l4 = l6;
      if (g_1038_8605 != '\x04') goto LAB_1010_8ae9;
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x52d3);
    }
    l4 = (unsigned)v3;
  }
  else {
    l4 = 0xffff;
  }
LAB_1010_8ae9:
  v2 = v2 + l4;
  if ((((a1 + -1 < 0) || (0x3f < a1 + -1)) || (a2 < 0)) || (0x1f < a2)) {
    v1 = 0;
  }
  else {
    v1 = 1;
  }
  if (v1) {
    if (g_1038_8605 == '\0') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x62b2);
    }
    else if (g_1038_8605 == '\x01') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x6ab2);
    }
    else if (g_1038_8605 == '\x02') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x72b2);
    }
    else if (g_1038_8605 == '\x03') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x7ab2);
    }
    else {
      l4 = l6;
      if (g_1038_8605 != '\x04') goto LAB_1010_8b7b;
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x52b2);
    }
    l4 = (unsigned)v3;
  }
  else {
    l4 = 0xffff;
  }
LAB_1010_8b7b:
  v2 = v2 + l4;
  if (((a1 < 0) || (0x3f < a1)) || ((a2 < 0 || (0x1f < a2)))) {
    v1 = 0;
  }
  else {
    v1 = 1;
  }
  if (v1) {
    if (g_1038_8605 == '\0') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x62d2);
    }
    else if (g_1038_8605 == '\x01') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x6ad2);
    }
    else if (g_1038_8605 == '\x02') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x72d2);
    }
    else if (g_1038_8605 == '\x03') {
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x7ad2);
    }
    else {
      l6 = l4;
      if (g_1038_8605 != '\x04') goto LAB_1010_8c09;
      v3 = *(unsigned char *)(a1 * 0x20 + a2 + 0x52d2);
    }
    l6 = (unsigned)v3;
  }
  else {
    l6 = 0xffff;
  }
LAB_1010_8c09:
  v2 = (int)(((int)(v2 + (v2 >> 0xf & 3U)) >> 2) + l6) / 2;
  if (((a1 < 0) || (0x3f < a1)) || ((a2 < 0 || (0x1f < a2)))) {
    v1 = 0;
  }
  else {
    v1 = 1;
  }
  if (v1) {
    if (0xff < v2) {
      v2 = 0xff;
    }
    v4 = (unsigned char)v2;
    if (g_1038_8605 == '\0') {
      *(unsigned char *)(a1 * 0x20 + a2 + 0x62d2) = v4;
    }
    else if (g_1038_8605 == '\x01') {
      *(unsigned char *)(a1 * 0x20 + a2 + 0x6ad2) = v4;
    }
    else if (g_1038_8605 == '\x02') {
      *(unsigned char *)(a1 * 0x20 + a2 + 0x72d2) = v4;
    }
    else if (g_1038_8605 == '\x03') {
      *(unsigned char *)(a1 * 0x20 + a2 + 0x7ad2) = v4;
    }
    else if (g_1038_8605 == '\x04') {
      *(unsigned char *)(a1 * 0x20 + a2 + 0x52d2) = v4;
    }
  }
  return;
}

