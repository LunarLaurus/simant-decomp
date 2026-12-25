// 7:a84c OPEN flags=/AM /G2 /Ox /Gs size=11
// OPEN: draft. The exe drops close's argument with pop ax; /Ox gives add sp, 2 (see STATUS.md). The handle's name
// and type are guesses.
extern int unpackHandle;
extern int close(int handle);

void __far UnpackFileClose(void)
{
    close(unpackHandle);
}
