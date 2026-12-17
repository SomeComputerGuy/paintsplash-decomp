#include "paintsplash.h"

static s32 func_021360D4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021360D4, s32, arg0, arg1, arg2, arg3, arg4);
    s32 var_r31;

    if (gabi::load<s32>(arg0 + 0x120) & 8) {
        var_r31 = 0;
        if (arg4 != 0) {
            return 2;
        }
        return var_r31;
    }
    var_r31 = 0;
    if (gabi::call<s32>(0x021571FC, gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0), arg0, 0, gabi::load<f32>(arg1), gabi::load<f32>(arg2), gabi::load<f32>(arg3)) != 0) {
        var_r31 = 2;
    }
    return var_r31;
}

VERIFY(0x021360D4, func_021360D4);
