#include "paintsplash.h"

static void func_022ADC60(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022ADC60, void, arg0, arg1);
    if (gabi::call<s32>(0x022AD7E4, arg0) != 0) {
        if (!(gabi::call<s32>(0x025DDDF4) & 0x100)) {
            gabi::call<s32>(0x022AD7F4, arg0, arg1);
        }
        gabi::call<s32>(0x022ADB94, arg0, arg1);
        if ((s32)gabi::load<u8>(gabi::call<s32>(0x023225AC, arg1) + 0x28) == 0 && !((u32)gabi::load<s32>(gabi::call<s32>(0x0231B2BC, arg1)) >> 7 & 1) && gabi::call<s32>(0x025DDDF4) == 0) {
            gabi::call<s32>(0x022ADA68, arg0, arg1);
        }
    }
}

VERIFY(0x022ADC60, func_022ADC60);
