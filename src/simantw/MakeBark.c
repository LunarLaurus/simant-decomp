// 7:32ea MATCH flags=/AM /G2 /Ox /Gs size=155
extern int __far MapMode;
extern int YardMode;
extern long __far DogBarkDelay;
extern long __far MacTickCount(void);
extern void __far myBeginSound(int sound, int a, int volume);
extern int __far SRand1(int range);

void __far MakeBark(int kind, int volume)
{
    if (MapMode == 0 && YardMode < 2 && MacTickCount() > DogBarkDelay) {
        switch (kind) {
        case 0:
        case 2:
            myBeginSound(0x17, 0, volume);
            break;
        case 1:
            myBeginSound(0x15, 0, volume);
            break;
        case 3:
            myBeginSound(0x16, 0, volume);
            break;
        }
        DogBarkDelay = SRand1(30) + MacTickCount() + 60;
    }
}
