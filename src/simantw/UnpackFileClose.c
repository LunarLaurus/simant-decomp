// 7:a84c OPEN flags=/AM /G2 /Ox /Gs size=11
// OPEN: draft. The exe drops close's argument with pop ax; /Ox gives add sp, 2 (see STATUS.md). The handle's name
// and type are guesses.
// DISTANCE order=3 size=3 slots=0 regs_local=0 regs_eval=0 bytes=2 (patch 0005)
extern int unpackHandle;
extern int close(int handle);

void __far UnpackFileClose(void)
{
    close(unpackHandle);
}
