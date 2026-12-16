#include "paintsplash.h"

static s32 func_02286ADC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02286ADC, s32, arg0, arg1, arg2);
    gabi::call<s32>(0x02286924, arg0, arg1, arg2);
    return arg1;
}

VERIFY(0x02286ADC, func_02286ADC);
