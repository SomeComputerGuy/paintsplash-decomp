#include "paintsplash.h"

static void func_02289D58(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02289D58, void, arg0, arg1, arg2, arg3);
    s32 temp_r4;

    temp_r4 = arg1 + 4;
    if ((s32)gabi::load<u8>(arg3 + 2) != 0) {
        gabi::store<s8>(arg3 + 1, (s8)gabi::call<s32>(0x02288C04, arg2, temp_r4, arg3 + 4));
        gabi::store<f32>(arg3 + 8, -gabi::load<f32>(arg3 + 8));
        gabi::store<s8>(arg3, (s8)1);
        gabi::store<f32>(arg3 + 4, -gabi::load<f32>(arg3 + 4));
        gabi::store<f32>(arg3 + 0xC, -gabi::load<f32>(arg3 + 0xC));
        return;
    }
    gabi::store<s8>(arg3 + 1, (s8)gabi::call<s32>(0x02288C2C, arg2, temp_r4));
    gabi::store<s8>(arg3, (s8)1);
}

VERIFY(0x02289D58, func_02289D58);
