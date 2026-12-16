#include "paintsplash.h"

static s32 func_020B4B18(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020B4B18, s32, arg0, arg1, arg2);
    u32 temp_r12;

    if ((u32)arg1 >= gabi::load<u32>(arg0 + 0x38)) {
        return 0;
    }
    temp_r12 = gabi::load<u32>(gabi::load<s32>(arg1 * 4 + gabi::load<s32>(arg0 + 0x34)) * 4 + gabi::load<s32>(gabi::load<u32>(arg0 + 0x12C) + 0x4A8));
    if (arg2 == 0 && temp_r12 != 0u && gabi::load<s32>(temp_r12 + 0xB4) == 3) {
        return gabi::load<s32>(gabi::load<s32>(temp_r12 + 0xD8) * 4 + gabi::load<s32>(arg0 + 0x88));
    }
    return (s32)temp_r12;
}

VERIFY(0x020B4B18, func_020B4B18);
