#include "paintsplash.h"

static void func_02174ADC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02174ADC, void, arg0);
    if (gabi::load<s32>(arg0 + 0x10) == 1) {
        gabi::call<s32>(0x02174340, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 2) {
        gabi::call<s32>(0x02174764, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 3) {
        gabi::call<s32>(0x021749E4, arg0);
    }
    if (gabi::load<s32>(arg0 + 0x10) == 4) {
        gabi::call<s32>(0x02174AD0, arg0);
    }
}

VERIFY(0x02174ADC, func_02174ADC);
