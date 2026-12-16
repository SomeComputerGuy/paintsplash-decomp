#include "paintsplash.h"

static s32 func_021B5F58(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021B5F58, s32, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x021B5F00, arg0, arg1);
    if (temp_r3 == 0 || gabi::load<s32>(temp_r3 + 4) != 1) {
        return 0;
    }
    return gabi::call<s32>(0x021ED858, temp_r3);
}

VERIFY(0x021B5F58, func_021B5F58);
