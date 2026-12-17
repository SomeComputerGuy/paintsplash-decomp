#include "paintsplash.h"

static s32 func_02719FA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02719FA8, s32, arg0, arg1, arg2, arg3, arg4);
    s32 var_r3;

    if (arg1 == 0) {
        return -0x98967C;
    }
    var_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x28) + 0x64), arg1, arg2, arg3, arg4);
    if (var_r3 == 0) {
        var_r3 = -0x22; gabi::store<s32>(arg0 + 0x410, arg1);
    }
    return var_r3;
}

VERIFY(0x02719FA8, func_02719FA8);
