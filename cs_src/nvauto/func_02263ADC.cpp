#include "paintsplash.h"

static s32 func_02263ADC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02263ADC, s32, arg0);
    return arg0 + 0x3C6;
}

VERIFY(0x02263ADC, func_02263ADC);
