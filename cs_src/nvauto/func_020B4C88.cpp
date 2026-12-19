#include "paintsplash.h"

static s32 func_020B4C88(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020B4C88, s32, arg0, arg1, arg2);
    s32 temp_r3_3;
    u32 temp_r3;
    u32 temp_r3_2;

    if (gabi::load<s32>(arg0 + 0x38) == 0 || ((temp_r3_2 = gabi::load<u32>(arg0 + 0x12C)), (temp_r3_3 = gabi::call<s32>(0x020EB7D8, (s32)temp_r3_2, arg0, arg1, gabi::load<s32>(gabi::load<u32>(gabi::load<s32>(gabi::load<u32>(arg0 + 0x34)) * 4 + gabi::load<s32>(temp_r3_2 + 0x4A8)) + 0x14))), temp_r3_3 > 0 == 0)) {
        return 0;
    }
    temp_r3 = gabi::load<u32>(gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8) + temp_r3_3 * 4);
    if (arg2 == 0 && temp_r3 != 0u && gabi::load<s32>(temp_r3 + 0xB4) == 3) {
        return gabi::load<s32>(gabi::load<s32>(temp_r3 + 0xD8) * 4 + gabi::load<s32>(arg0 + 0x88));
    }
    return (s32)temp_r3;
}

VERIFY(0x020B4C88, func_020B4C88);
