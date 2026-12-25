// 7:15ae MATCH flags=/AM /G2 /Ox /Gs size=59
// BoyMsgCnt (9:7d4a), BoyMessOn (9:99da) and BoyMsgOffset (9:72f2) are named by SIMANTW.SYM; their
// types and the parameter name are guesses. MacTickCount is the function at 1:9694.
extern long __far MacTickCount(void);
extern long __far BoyMsgCnt;
extern int __far BoyMessOn;
extern int __far BoyMsgOffset;

void __far SendBoyMsg(int message)
{
    if (message <= 0x16) {
        BoyMsgCnt = MacTickCount() + 300;
        BoyMessOn = 1;
        BoyMsgOffset = message;
    }
}
