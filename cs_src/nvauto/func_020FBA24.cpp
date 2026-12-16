#include "paintsplash.h"

static s32 func_020FBA24(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020FBA24, s32, arg0, arg1);
    u32 temp_r5;

    temp_r5 = gabi::load<u32>(arg1);
    if (temp_r5 <= 0xB) {
        gabi::call<s32>(0x020FB968, arg0, arg1 + 4, (s32)temp_r5);
        return arg0;
    }
    gabi::call<s32>(0x020FB968, arg0, gabi::load<s32>(arg1 + 4), (s32)temp_r5);
    return arg0;
}

VERIFY(0x020FBA24, func_020FBA24);
