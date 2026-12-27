// 2:49e4 OPEN flags=/AM /G2 /Ox /Gs size=55
// OPEN: /Oa does not move it either.
// OPEN: first difference at byte 27 (2:49ff): the exe adds the widened product into dx:ax (add ax, cx; adc dx, bx)
// where the compiler adds it into the tick count's cx:bx (add cx, ax; adc bx, dx). Tried: the product on either side
// of the +, a cast to long, a named long temp, += and = end + .... GetTickCount is USER.13 in the exe's import. The
// parameter name is a guess; the product is formed in an int, as the exe does (shl, add, shl), before it is widened.
// DISTANCE order=4 size=0 slots=0 regs_local=2 regs_eval=2 bytes=4 (patch 0005)
#include "winapi.h"

void __far WaitHundredths(int hundredths)
{
    DWORD end = GetTickCount() + hundredths * 10;

    while (GetTickCount() < end)
        ;
}
