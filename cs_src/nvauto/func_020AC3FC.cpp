#include "paintsplash.h"

static s32 func_020AC3FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020AC3FC, s32, arg0);
    s32 temp_r30;

    temp_r30 = gabi::load<s32>(arg0 + 8) + 0x3C;
    if (gabi::call<s32>(0x020A7280, temp_r30) != 0 && !(gabi::load<s32>(temp_r30 + 0xC) & 0x80000000u)) {
        if (gabi::call<s32>(0x020F8968, gabi::load<s32>(arg0 + 8)) != 0) {
            return gabi::load<s32>(gabi::load<u32>(arg0 + 0x10) + -4);
        }
        return arg0 + 0x14;
    }
    return arg0 + 0x18;
}

VERIFY(0x020AC3FC, func_020AC3FC);
