#include "paintsplash.h"

static s32 func_0271FFE8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0271FFE8, s32, arg0, arg1, arg2);
    s32 var_r3;

    if (arg1 == 0) {
        return -0x98967C;
    }
    gabi::store<s32>(arg1 + 4, gabi::load<s32>(arg0 + 4));
    var_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x28) + 0x24), arg1, arg2, gabi::load<s32>(arg0 + 0x60));
    if (var_r3 == 0) {
        gabi::store<s8>(arg1 + 0x24, (s8)1); var_r3 = 0x1E8486;
        gabi::store<s32>(arg0 + 0x70, 0);
    }
    return var_r3;
}

VERIFY(0x0271FFE8, func_0271FFE8);
