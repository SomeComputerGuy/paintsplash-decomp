#include "paintsplash.h"

static u32 divideByRepeatedSubtraction_02681774(u32 dividend, u32 divisor)
{
    PAINTSPLASH_FUNC(0x02681774, u32, dividend, divisor);
    s32 remaining = (s32)dividend;
    s32 step = (s32)divisor;
    u32 quotient = 0;
    while (!(remaining < step)) {
        remaining -= step;
        ++quotient;
    }
    return quotient;
}

VERIFY(0x02681774, divideByRepeatedSubtraction_02681774);
