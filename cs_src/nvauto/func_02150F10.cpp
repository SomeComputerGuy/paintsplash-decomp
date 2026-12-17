#include "paintsplash.h"

static s32 func_02150F10(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02150F10, s32, arg0, arg1, arg2);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x2B28)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x021453CC, var_r31, arg1, arg2);
        gabi::store<s32>(var_r31 + 4, 0x1001ABDC);
        gabi::call<void>(0x02745FEC, var_r31 + 0x2F0, 0x63, 0x68, 0x02151F54);
    }
    return var_r31;
}

VERIFY(0x02150F10, func_02150F10);
