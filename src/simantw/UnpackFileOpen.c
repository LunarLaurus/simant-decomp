// 7:a7b0 OPEN flags=/AM /G2 /Od /Gs
// buffer is the unnamed far pointer at DGROUP 0xb8d8; its name is a guess.
extern int unpackHandle;
extern int __far _open(const char __far *path, int mode, ...);
extern void __far UnpackInit(unsigned char __far *from, int size);
static unsigned char __far buffer[1];

int __far UnpackFileOpen(const char __far *path)
{
    unpackHandle = _open(path, 0x8000);
    if (unpackHandle <= 0)
        return 0;
    UnpackInit(buffer, 0);
    return 1;
}
