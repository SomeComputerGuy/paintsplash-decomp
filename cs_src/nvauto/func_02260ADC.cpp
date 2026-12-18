#include "paintsplash.h"

static void func_02260ADC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02260ADC, void, arg0);
    gabi::call<void>(0x022524E0, arg0 + 0x844);
}

VERIFY(0x02260ADC, func_02260ADC);
