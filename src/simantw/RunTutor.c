// 7:7a90 MATCH flags=/AM /G2 /Ox /Gs size=190
extern int __far TutorCnt;
extern int __far TutHowLong;
extern int __far TutGiven;
extern int __far TutLesson;
extern long __far TimeTemp;
extern void __far GiveLesson(int lesson);
extern int __far LessonDone(int lesson);
extern long __far MacTickCount(void);

/* One step of the tutorial, taken every eighth call: gives the lesson, or moves on when it is done. */
void __far RunTutor(void)
{
    if (++TutorCnt > 0x400)
        TutorCnt = 0;
    if (TutorCnt & 7)
        return;
    TutHowLong++;
    if (!TutGiven) {
        GiveLesson(TutLesson);
        TutGiven = 1;
        TutHowLong = 0;
    } else if (LessonDone(TutLesson)) {
        TutLesson++;
        TutGiven = 0;
    } else if (TutHowLong > 15 && MacTickCount() > TimeTemp)
        TutGiven = 0;
}
